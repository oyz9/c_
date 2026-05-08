//
// Created by oyz on 2022/5/12.
//

#include "ticket.cpp"

int main(){
    ticket *t1 =new ticket("D","123","daxuecheng","oyz");
    ticket *t2 =new ticket("W","123","wushan","oyz9");

    ticket::show();

    while(ticket::getCount()>0){
        t1->sell();
        t2->sell();
    }

    ticket::show();
}
