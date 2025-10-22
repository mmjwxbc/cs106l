#include "class.h"

Student::Student(int age, int gender, string name, string phone){
    this->age = age;
    this->gender = gender;
    this->name = name;
    this->phone = phone;
}

Student::Student() {
    age = 0;
    gender = 0;
    name = "null";
    phone = "null";
}

int Student::getAge() const{
    return age;
}
int Student::getGender() const{
    return gender;
}
string Student::getPhone() const{
    return phone;
}
string Student::getName() const{
    return name;
}

void Student::setAge(int age){
    this->age = age;
}
void Student::setGender(int gender){
    this->gender = gender;
}
void Student::setPhone(string phone){
    this->phone = phone;
}
void Student::setName(string name){     
    this->name = name;
}

void Student::setPasswd(string passwd){
    this->passwd = passwd;
}
