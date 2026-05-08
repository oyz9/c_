//
// Created by oyz on 2022/5/12.
//


#include "triangle.h"
#include <cmath>
double triangle::getArea() {

    if(side1+side2<side3 || side1+side3<side2 || side2+side3<side1) {
        return 0;
    }
    double p =(side1+side2+side3)/2;
    return sqrt(p*(p-side1)*(p-side2)*(p-side3));
}

triangle::triangle(double s1, double s2, double s3) {
    side1 = s1;
    side2 = s2;
    side3 = s3;
    cout<<"The constructor:circle()"<<endl;
}

triangle::~triangle() {
    cout<<"The destructor:~circle()"<<endl;
}