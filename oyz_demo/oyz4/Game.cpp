//
// Created by oyz on 2022/3/31.
//
#include "Game.h"
#include "math.h"
#include "time.h"
#include "iostream"

using namespace std;

Game::Game(int num,double lim) {
    cout<< "Game constructor" << endl;
    this->points=0;
    this->rightNumber=0;
    this->rate=0.0;
    this->testNumber=num;
    this->timeLimit=lim;
}
int Game::getPoints() const {
    return points;
}

void Game::setPoints(int points) {
    this->points = this->points+points;
}

const string &Game::getRate() const {
    return rate;
}

void Game::setRate(const string &rate) {
    this->rate = rate;
}

int Game::getRightNumber() const {
    return rightNumber;
}

void Game::setRightNumber(int rightNumber) {
    this->rightNumber = this->rightNumber+rightNumber;
}

double Game::question(int v1,int v2) {
    srand(time(NULL));
    int v0 = rand()%4;
    switch (v0) {
        case 0:
            cout<<v1<<"+"<<v2<<"="<<endl;
            return v1+v2;
        case 1:
            cout<<v1<<"-"<<v2<<"="<<endl;
            return v1-v2;
        case 2:
            cout<<v1<<"*"<<v2<<"="<<endl;
            return v1*v2;
        case 3:
            cout<<v1<<"/"<<v2<<"="<<endl;
            return v1/v2;;
    }
    return 0;
}

double Game::aTestTime() {
    clock_t t1 = clock();
    bool tem = aTest();
    clock_t t2 = clock();
    double time = (t2 - t1)*1.0 / CLOCKS_PER_SEC;
    if(tem==true&&time<timeLimit){
        setPoints(2);
        setRightNumber(1);
        cout<<"The answer is right!"<<endl;
        cout<<"Spend time:"<<time<<"s"<<endl;
    }
    else if(tem==true&&time>timeLimit){
        setPoints(1);
        cout<<"The answer is right,but you are over time!"<<endl;
        cout<<"Spend time:"<<time<<"s"<<endl;}
    else {
        cout<<"The answer is wrong!"<<endl;
        cout<<"Spend time:"<<time<<"s"<<endl;}
    return time;
}

bool Game::aTest(){
    srand(time(NULL));
    int v1 = rand() % 100+1;
    int v2 = rand() % 100+1;
    double tem = question(v1,v2);
    double tem1 = 0.0;
    cout<< "Input the answer:";
    cin>>tem1;
    if(tem1==tem)
        return true;
    return false;
};

void Game::start()  {
    cout<<"Primary school math problems(Integer:1~100):"<<endl;
    double totaltime=0.0;
    for (int i = 0; i < testNumber; ++i) {
        totaltime=totaltime+aTestTime();//aTestTime()returns the time required for an operation
    }
    cout<<"-------------------------------------------------------------"<<endl;
    cout<<"The total time:"<<totaltime<<endl;
    cout<<"The right rate:"<<int ((getRightNumber()/double(testNumber))*100)<<"%"<<endl;
}


Game::~Game() {
    cout<<"Game is over!"<<endl;
}

