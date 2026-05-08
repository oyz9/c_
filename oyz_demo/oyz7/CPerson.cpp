//
// Created by oyz on 2022/4/28.
//

#include "CPerson.h"
#include <iostream>
#include <string.h>
using namespace std;

CPerson::CPerson() {}
CPerson::CPerson(string name,string idNumber,string address,int age,string phoneNumber) {
    this->name=name;
    this->idNumber=idNumber;
    this->address=address;
    this->age=age;
    this->phoneNumber=phoneNumber;
    cout<<"The constructor:CPerson()"<<endl;
}

string CPerson::getName(){
    return name;
}

void CPerson::setName(string name){
    this->name=name;
}
void CPerson::print() {
    cout<<"name:"<<name<<endl;
    cout<<"idNumber:"<<idNumber<<endl;
    cout<<"address:"<<address<<endl;
    cout<<"age:"<<age<<endl;
    cout<<"phonerNumber:"<<phoneNumber<<endl;
}
CPerson::~CPerson(){
    cout<<"The destructor:~CPerson()"<<endl;
}
string CPerson::getIdNumber() {
    return idNumber;
}

string CPerson::getAddress()  {
    return address;
}

int CPerson::getAge() {
    return age;
}

string CPerson::getPhoneNumber() {
    return phoneNumber;
}
