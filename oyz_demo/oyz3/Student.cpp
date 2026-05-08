#include "Student.h"
#include <iostream>

Student::Student(string name,string sex,string date,string studentNumber,string major,string classNumber):CPerson(name,sex,date)
{
    cout<<"The constructor:Student()"<<endl;
    this->major=major;
    this->studentNumber=studentNumber;
    this->classNumber=classNumber;
}
string Student::getStudentNumber(){
    return studentNumber;
}
string Student::getMajor(){
    return major;
}
string Student::getClassNumber(){
    return classNumber;
}
void Student::print(){
    CPerson::print();
    cout<<"studentNumber:"<<getStudentNumber()<<" major:"<<getMajor()<<" classNumber:"<<getClassNumber()<<endl;
    cout<<"dateOfBirth:"<<CPerson::getDate()<<endl;
}
Student::~Student(){
    cout<<"The destructor:~Student()"<<endl;
}