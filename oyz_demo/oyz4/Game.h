//
// Created by oyz on 2022/3/31.
//
#ifndef C___GAME_H
#define C___GAME_H
#include <ctime>
#include <string>

using namespace std;
class Game{
private:
    //points
    int points;
    //the number of the question
    int testNumber;
    //limit time
    double timeLimit;
    //correct rate of the question
    string rate;
    //correct number
    int rightNumber;
public:

    //constructor
    Game(int num,double lim);
    //an operation
    bool aTest();
    //get random questions and answers
    double question(int v1,int v2);
    //returns the time required for an operation
    double aTestTime();
    //complete all questions and output the total time and answer for each time
    void start();

    int getPoints() const;

    void setPoints(int points);

    const string &getRate() const;

    void setRate(const string &rate);

    int getRightNumber() const;

    void setRightNumber(int rightNumber);

    //destructor
    ~Game();
};
#endif //C___GAME_H
