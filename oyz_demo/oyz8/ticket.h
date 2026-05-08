//
// Created by oyz on 2022/5/12.
//

#ifndef TEST_CPP_TICKET_H
#define TEST_CPP_TICKET_H


#include <iostream>
using namespace std;

class ticket {
private:
    static int count;
    string name;
    string phone;
    string address;
    string leader;

public:
    ticket(string name, string phone, string address, string leader);
    void sell();
    static void show();
    static int getCount();
    ~ticket();
};



#endif //TEST_CPP_TICKET_H
