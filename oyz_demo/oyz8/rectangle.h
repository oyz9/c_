//
// Created by oyz on 2022/5/12.
//

#ifndef _RECTANGLE_H
#define _RECTANGLE_H
#include <iostream>
using namespace std;

class rectangle :public shape {
private:
    double height;
    double width;
public:
    rectangle(double height, double width);
    ~rectangle();
    double getArea();
};


#endif //TEST_CPP_RECTANGLE_H
