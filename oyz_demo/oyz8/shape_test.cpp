//
// Created by oyz on 2022/5/12.
//
#include "shape.cpp"
#include "circle.cpp"
#include "rectangle.cpp"
#include "triangle.cpp"
int main(){
//    cout<<circle(1.0).getArea()<<endl;
//    cout<<rectangle(1.0, 2.0).getArea()<<endl;
//    cout<<triangle(1.0, 1,3.0).getArea()<<endl;



    shape *s[3];
    s[0] = new circle(1.0);
    s[1] = new rectangle(1.0, 2.0);
    s[2] = new triangle(1.0, 1,3.0);

    double score=0;
    for(int i = 0; i < 3; i++){
        cout<<"s["<<i<<"] = "<<s[i]->getArea()<<endl;
        score += s[i]->getArea();
    }
    cout<<"total area = "<<score<<endl;
}
