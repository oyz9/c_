//
// Created by oyz on 2022/5/12.
//

#include "ticket.h"

int ticket::count = 2000;
int ticket::getCount() {
    return count;
}
ticket::ticket(string name, string phone, string address, string leader) {
    this->name = name;
    this->phone = phone;
    this->address = address;
    this->leader = leader;
    cout << "The constructor:ticket()!" << endl;
}

ticket::~ticket() {
    cout << "The destructor:~ticket()!" << endl;
}

void ticket::sell() {
    if(count > 0) {
        cout<<"The station is "<<name<<endl;
        cout<<"The ticket is from guangzhou to beijing"<<endl;
        cout << "The ticket number : " << 2000 - count + 1 << "!" << endl;
        count--;
    }else{
        cout<<"The ticket is sold out!"<<endl;
    }
}

void ticket::show() {
    cout << "The rest of the ticket: " << count << endl;
}


