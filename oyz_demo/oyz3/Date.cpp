#include<iostream>
using namespace std;
class Date{
    private:
        string date;
    public:
        Date(){
        }
        Date(string date ){
            cout<<"The constructor:Date()"<<endl;
            this->date=date;
        }
        string getNumber(){
            return date;
        }
        ~Date(){
            cout<<"The destructor:~Date()"<<endl;
        }

};