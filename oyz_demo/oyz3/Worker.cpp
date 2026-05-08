#include "Worker.h"
#include <iostream>

Worker::Worker(string name,string sex,string date,string workerNumber,string jobs,string title):CPerson(name,sex,date)
{
    cout<<"The constructor:Wroker()"<<endl;
    this->workerNumber=workerNumber;
    this->jobs=jobs;
    this->title=title;
}
string Worker::getWorkerNumber(){
    return workerNumber;
}
string Worker::getJobs(){
    return jobs;
}
string Worker::getTitle(){
    return title;
}
void Worker::print(){
    CPerson::print();
    cout<<"studentNumber:"<<getWorkerNumber()<<" major:"<<getJobs()<<" classNumber:"<<getTitle()<<endl;
    cout<<"dateOfBirth:"<<CPerson::getDate()<<endl;
}
Worker::~Worker(){
    cout<<"The destructor:~Wroker()"<<endl;
}
