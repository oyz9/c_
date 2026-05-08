//
// Created by oyz on 2022/5/5.
//
#include "CPerson.cpp"
#include "CStudent.cpp"
#include "CWorker.cpp"
#include <iostream>
#include <iomanip>

using namespace std;
int main(){
    //CStudent初始化
    CStudent *students =new CStudent[10];
    CStudent *s1=new CStudent("oyz","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",100,100,100,100,100);
    CStudent *s2=new CStudent("pyy","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",95,10,94,66,90);
    CStudent *s3=new CStudent("xzl","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",96,96,20,96,90);
    CStudent *s4=new CStudent("szy","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",95,96,98,99,99);
    CStudent *s5=new CStudent("pmq","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",80,98,77,15,80);
    CStudent *s6=new CStudent("hdw","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",10,20,15,100,100);
    CStudent *s7=new CStudent("czl","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",95,76,94,9,90);
    CStudent *s8=new CStudent("zbz","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",96,96,9,96,60);
    CStudent *s9=new CStudent("yt","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",95,9,98,25,99);
    CStudent *s10=new CStudent("lyf","8874","C6",20,"5841","09/09","06/06","2328","19金科","scut",8,98,57,96,80);

    students[0]=*s1;
    students[1]=*s2;
    students[2]=*s3;
    students[3]=*s4;
    students[4]=*s5;
    students[5]=*s6;
    students[6]=*s7;
    students[7]=*s8;
    students[8]=*s9;
    students[9]=*s10;

    //输出排名
    string name[11];
    float score[11];
    for(int i=0;i<10;i++){
        score[i]=students[i].getTotal();
        name[i]=students[i].getName();
    }
    score[10]=10000;
    name[10]=" ";

    for(int i=0;i<10;i++){
        int max=i;
        for(int j=i+1;j<11;j++){
            if(score[i]<score[j])max=j;
        }
        if(i!=max){
            float temp=score[max];
            score[max]=score[i];
            score[i]=temp;
            string s=name[max];
            name[max]=name[i];
            name[i]= s;
        }
    }
    cout<<"------rank------"<<endl;
    cout<<setiosflags(ios_base::left)<<setw(10)<<"name";
    cout<<setiosflags(ios_base::left)<<setw(10)<<"score";
    cout<<endl;
    for(int i=1;i<11;i++){
        cout<<setiosflags(ios_base::left)<<setw(10)<<name[i];
        cout<<setiosflags(ios_base::left)<<setw(10)<<score[i];
        cout<<endl;
    }


    CWorker *workers=new CWorker[5];
    CWorker *w1 = new CWorker("oyz","8774","C6",20,"5841","byte","007",30000);
    CWorker *w2 = new CWorker("szy","8774","C6",20,"5841","byte","007",30000);
    CWorker *w3 = new CWorker("xzl","8774","C6",20,"5841","byte","007",30000);
    CWorker *w4 = new CWorker("czl","8774","C6",20,"5841","byte","007",30000);
    CWorker *w5 = new CWorker("lq","8774","C6",20,"5841","byte","007",30000);

    workers[0]=*w1;
    workers[1]=*w2;
    workers[2]=*w3;
    workers[3]=*w4;
    workers[4]=*w5;
    cout<<setiosflags(ios_base::left)<<setw(12)<<"name";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"idNumber";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"address";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"age";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"phoneNumber";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"company";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"workNumber";
    cout<<setiosflags(ios_base::left)<<setw(12)<<"salary";
    cout<<"\n";
    for(int i=0;i<5;i++){
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getName();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getIdNumber();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getAddress();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getAge();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getPhoneNumber();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getCompany();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getWorkNumber();
        cout<<setiosflags(ios_base::left)<<setw(12)<<workers[i].getSalary();
        cout<<"\n";
    }



}