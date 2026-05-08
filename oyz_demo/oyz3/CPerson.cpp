#include "CPerson.h"

#include<iostream>

CPerson::CPerson(string name,string sex,string date):date(date)
{
    cout<<"The constructor:CPerson()"<<endl;
    this->name=name;
    this->sex=sex;
}

CPerson::~CPerson()
{
    std::cout<<"The destructor:~CPerson()"<<endl;
}
string CPerson::getName(){
    return name;
}
string CPerson::getSex(){
    return sex;
}
string CPerson::getDate(){
    return date.getNumber();
}
void  CPerson::print(){
    cout<<"name:"<<name<<" sex:"<<sex<<" dateOfBrith:"<<getDate()<<endl;
}