//
// Created by oyz on 2022/5/12.
//

#ifndef _TRIANGLE_H
#define _TRIANGLE_H

#include <iostream>
using namespace std;

class triangle:public shape {
private:
    double side1;
    double side2;
    double side3;


public:
    triangle(double s1, double s2, double s3);
    double getArea() override;
    ~triangle() ;
};


#endif //TEST_CPP_TRIANGLE_H
