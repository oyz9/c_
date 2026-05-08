//
// Created by oyz on 2022/5/5.
//

#ifndef _CWORKER_H
#define _CWORKER_H
#include "CPerson.h"
class CWorker :public CPerson{
private:
    string company;
    string workNumber;
    float salary;
public:
    CWorker();
    CWorker(string name, string idNumber, string address, int age, string phoneNumber, string company, string workNumber, float salary);
    ~CWorker();
    void print();

    string getCompany() ;

    string getWorkNumber() ;

    float getSalary();
};


#endif //TEST_CPP_CWORKER_H
