//
// Created by oyz on 2022/4/28.
//

#include "CStudent.h"
#include <iostream>
using namespace std;
CStudent::CStudent(){}
CStudent::CStudent(string name, string idNumber, string address, int age, string phoneNumber, string start, string end,
                   string studentNumber, string classNumber, string university, float s1, float s2, float s3, float s4,
                   float s5) : CPerson(
        name,idNumber,address,age,phoneNumber),start(start), end(end) {
    this->studentNumber=studentNumber;
    this->classNumber=classNumber;
    this->university=university;
    this->fScore=new float[5];
    fScore[0]=s1;
    fScore[1]=s2;
    fScore[2]=s3;
    fScore[3]=s4;
    fScore[4]=s5;
    cout<<"The constructor:CStudent()"<<endl;
}
CStudent::~CStudent() {
    delete fScore;
    cout<<"The destructor:~CPerson()"<<endl;
}

void CStudent::print() {
    // CStudent::print();
    cout<<"studentNumber:"<<studentNumber<<endl;
    cout<<"classNumber:"<<classNumber<<endl;
    cout<<"university"<<university<<endl;
    cout<<"start:"<<start.getTime()<<endl;
    cout<<"end:"<<end.getTime()<<endl;
    for(int i=0;i<5;i++){
        cout<<"µÚ"<<i+1<<"ÃÅ³É¼¨:"<<fScore[i]<<endl;
    }
}
void CStudent::setScore(float score, int loc) {
    fScore[loc]=score;
}
float CStudent::getHighest() {
    float max=0;
    for(int i=0;i<5;i++){
        max=fScore[i]>max?fScore[i]:max;
    }
    return max;
}
float CStudent::getAverage() {
    return getTotal()/5;
}
float CStudent::getTotal() {
    float sum=0.0;
    for(int i=0;i<5;i++){
        sum=sum+fScore[i];
    }
    return sum;
}
//int main(){
//    CStudent s("oyz", "123456789", "shanghai", 20, "123456789", "2020-04-28", "2020-04-30", "123456789", "123456789","123456789", 100, 100, 100, 100, 100);
//    s.print();
//}