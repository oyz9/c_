
#include "CPerson.cpp"//vscode文本编辑器编写，不能识别同一目录下文件，因此引用.cpp头文件

#include "Student.cpp"

#include "Worker.cpp"
#include<iostream>

using namespace std;
int main(){
    
    Student *p = new Student("oyz","male","01/09/09","201965442328","Financial technology","Level 19 fintech");
    Worker *p1 = new Worker("pmq","male","01/05/28","001","The administrator","The group leader");
    p->print();
    p1->print();
    delete p;
    delete p1;

}   
