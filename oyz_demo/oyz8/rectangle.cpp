//
// Created by oyz on 2022/5/12.
//

#include "rectangle.h"

rectangle::rectangle(double height, double width) {
    this->width = width;
    this->height = height;
    cout<<"The constructor:rectangle()!"<<endl;
}
rectangle::~rectangle() {
    cout<<"The destructor:~rectangle()!"<<endl;
}

double rectangle::getArea() {
    return this->width * this->height;
}