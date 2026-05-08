#ifndef _CPERSON_H_
#define _CPERSON_H_
#include<string>
#include "Date.cpp"
using namespace std;
class CPerson
{
private:
    string name;
    string sex;
    Date date;
public:
    CPerson(string name,string sex,string date);
    ~CPerson();
    // void setName();
    // void setSex();
    // void setDateOfBrith();
    string getName();
    string getSex();
    string getDate();
    void print();
};


#endif