#ifndef _WORKER_H_
#define _WORKER_H_
#include "CPerson.h"
#include <string>

using namespace std;
class Worker:public CPerson
{
private:
    std::string workerNumber;
    string jobs;
    string title;
public:
    Worker(string name,string sex,string date,string workerNumber,string jobs,string title);
    ~Worker();
    string getWorkerNumber();
    string getJobs();
    string getTitle();
    void print();
};
#endif