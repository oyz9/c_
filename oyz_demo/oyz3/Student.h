#ifndef _STUDENT_H_
#define _STUDENT_H_
#include "CPerson.h"
#include <string>

using namespace std;
class Student:public CPerson
{
private:
    std::string studentNumber;
    string major;
    string classNumber;
public:
    Student(string name,string sex,string date,string studentNumber,string major,string classNumber);
    ~Student();
    string getStudentNumber();
    string getMajor();
    string getClassNumber();
    void print();
};
#endif