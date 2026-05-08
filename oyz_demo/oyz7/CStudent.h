//
// Created by oyz on 2022/4/28.
//

#ifndef _CSTUDENT_H
#define _CSTUDENT_H
#include <iostream>
using namespace std;
#include "Date.cpp"
#include "CPerson.h"

class CStudent:public CPerson{

private:
    Date start;
    Date end;
    string studentNumber;
    string classNumber;
    string university;
    float *fScore;

public:
    CStudent();
    CStudent(string name, string idNumber, string address, int age, string phoneNumber, string start, string end,
             string studentNumber, string classNumber, string university, float s1, float s2, float s3, float s4,
             float s5);
    ~CStudent();
   
    void print();
    void setScore(float score,int loc);
    float getAverage();
    float getHighest();
    float getTotal();

};


#endif //TEST_CPP_CSTUDENT_H
