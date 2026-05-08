//
// Created by oyz on 2022/4/20.
//

#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;
#define  MAX_SIZE 4
template<typename T>
class queue{
private:
    T data[MAX_SIZE];
    int head;
    int tail;
    int num;

public:

    queue<T>(){
        head=0;
        tail=0;
        num=0;
    }

    bool isEmpty(){
//        return head==num;
        return num==0;
    }

    bool isFull(){
//        return tail%MAX_SIZE==head;
        return num==MAX_SIZE;
    }
    void show(){
        cout<<"Total numbers:"<<num<<endl;
        if(num==0){cout<<"The queue is empty!"<<endl;}
        else{
            for(int i=head;i<head+num;i++){
                cout<<"location:"<<i%MAX_SIZE<<"\t"<<"data:"<<data[i%MAX_SIZE]<< endl;
            }
        }
    }

    void push(T d){
        if(isFull()){
            cout<<"data failedhe queue is full!"<<endl;
        }else{
            data[tail%MAX_SIZE]=d;
            tail=(tail+1)%MAX_SIZE;
            num++;
            cout<<"data:("<<d<<") successfully inserted"<<endl;
        }
    }

    void pop(){
        if(isEmpty()){
            cout<<"The queue is empty!"<<endl;
        }else{
            num--;
            cout<<"data:("<<data[head%MAX_SIZE]<<") Successfully deleted"<<endl;
            head=(head%MAX_SIZE)+1;

        }
    }
};
int main(){
//    //初始化，队列最大值为4，插入5个数据
//    queue<int> *q =new queue<int>;
//    for(int i=0;i<5;i++){
//        q->push(i);
//    }
//    //测试删除
//    q->show();
//    q->pop();
//    q->show();
//    //测试循环
//    q->push(-1);
//    q->show();
//    delete q;
//    q=NULL;
//
//    cout<<"---------------------------------------"<<endl;
//
//    //初始化
//    queue<string> *s =new queue<string>;
//    s->push("a");
//    s->push("b");
//    s->push("c");
//    s->push("d");
//    s->show();
//    //测试删除
//    s->pop();
//    s->show();
//    //测试循环队列
//    s->push("e");
//    s->show();
//    delete s;
//    s=NULL;

//    vector<vector<int>> circles={
//            {2,2,1},
//            {8,9,6},{9,8,4},{4,1,1},{8,5,1},{7,1,1},{6,7,5},{7,1,1},{7,1,1},{5,5,3}};

    vector<int> nums = {1,2,5,4,3,9,7,95,110,22,33};
    sort(nums.begin(),nums.end());
    for(int a:nums){
        cout<<a<<"  ";
    }
}