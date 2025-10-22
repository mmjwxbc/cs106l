#pragma once

#include <string>
using namespace std;

class Student{
    private:
    int age;
    int gender;
    string name;
    string phone;
    string passwd;

    void setPasswd(string passwd);
    public:
    Student();
    Student(int age, int gender, string name, string phone);
    int getAge() const;
    int getGender() const;
    string getPhone() const;
    string getName() const;
    void setAge(int age);
    void setGender(int gender);
    void setPhone(string phone);
    void setName(string name);
};