//
// Created by oyz on 2022/4/28.
//

#ifndef _CPERSON_H
#define _CPERSON_H
#include <iostream>
using namespace std;
class CPerson {
private:
    string name;
    string idNumber;
    string address;
    int age;
    string phoneNumber;
public:
    CPerson();
    CPerson(string name,string idNumber,string address,int age,string phoneNumber);
    ~CPerson();
    void print();
    void setName(string name);
    string getName();
    string getIdNumber();
    string getAddress() ;
    int getAge();
    string getPhoneNumber();
};
#endif //TEST_CPP_CPERSON_H
