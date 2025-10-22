#include "spellcheck.h"

#include <algorithm>
#include <iostream>
#include <numeric>
#include <ranges>
#include <set>
#include <vector>

template <typename Iterator, typename UnaryPred>
std::vector<Iterator> find_all(Iterator begin, Iterator end, UnaryPred pred);

Corpus tokenize(std::string& source) {
  /* TODO: Implement this method */
  Corpus corpus{};
  auto its = find_all(source.begin(), source.end(), ::isspace);
  std::transform(its.begin(), its.end() - 1, its.begin() + 1, std::inserter(corpus, corpus.end()),
                 [&source](auto it1, auto it2) { // 捕获 source
                   return Token{source, it1, it2};
                 });
  std::erase_if(corpus, [](const Token& token) { return token.content.empty(); });
  return corpus;
}

std::set<Misspelling> spellcheck(const Corpus& source, const Dictionary& dictionary) {
  /* TODO: Implement this method */
  auto view = source | std::ranges::views::filter([&dictionary](const Token& token) {
                return !dictionary.count(token.content);
              }) |
              std::ranges::views::transform([&dictionary](const Token& token) {
                Misspelling misspelling{token};

                std::copy_if(dictionary.begin(), dictionary.end(),
                             std::inserter(misspelling.suggestions, misspelling.suggestions.end()),
                             [&token](const std::string& word) {
                               return levenshtein(token.content, word) == 1;
                             });

                return misspelling;
              }) |
              std::ranges::views::filter(
                  [](const Misspelling& misspelling) { return !misspelling.suggestions.empty(); });

  return std::set<Misspelling>(view.begin(), view.end()); // 需要 operator<
};

/* Helper methods */

#include "utils.cpp"