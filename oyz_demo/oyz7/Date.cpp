#include <iostream>
using namespace std;

class Date{
private:
    string time;
public:
    Date(){}
    Date(string time){
        cout<<"The constructor:Date()"<<endl;
        this->time=time;
    }
    ~Date(){
        cout<<"The destructor:~Date()"<<endl;
    }
    string getTime(){
        return time;
    }
};
