//
// Created by oyz on 2022/5/12.
//

#include "circle.h"
#define PI 3.14159265358979323846
circle::circle(double r)
{
    radius = r;
    cout<<"The constructor : circle()!"<<endl;
}
circle::~circle()
{
    cout<<"The destructor : ~circle()!"<<endl;
}

double circle::getArea() {
    return radius * radius * PI;
}