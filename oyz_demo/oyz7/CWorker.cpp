//
// Created by oyz on 2022/5/5.
//

#include "CWorker.h"
#include <iostream>
using namespace std;

CWorker::CWorker(){}

CWorker::CWorker(string name, string idNumber, string address, int age, string phoneNumber, string company, string workNumber, float salary)
: CPerson(name, idNumber, address, age, phoneNumber) {
    this->company = company;
    this->workNumber = workNumber;
    this->salary = salary;
    cout<<"The constructor:CWorker()"<<endl;
}
CWorker::~CWorker() {
    cout<<"The destructor:~CWorker()"<<endl;
}

void CWorker::print() {
    CPerson::print();
    cout<<"Company: "<<company<<endl;
    cout<<"Work Number: "<<workNumber<<endl;
    cout<<"Salary: "<<salary<<endl;
}

string CWorker::getCompany() {
    return company;
}

string CWorker::getWorkNumber(){
    return workNumber;
}

float CWorker::getSalary(){
    return salary;
}
