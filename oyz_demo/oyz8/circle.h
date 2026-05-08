//
// Created by oyz on 2022/5/12.
//

#ifndef TEST_CPP_CIRCLE_H
#define TEST_CPP_CIRCLE_H
#include "shape.cpp"
#include <iostream>
using namespace std;
class circle: public shape {
private:
    double radius;
public:
    circle(double radius);
    ~circle();
    double getArea();
};
#endif //TEST_CPP_CIRCLE_H
