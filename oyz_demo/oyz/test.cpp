#include "station.h"
#include "station.cpp"
#include<iostream>
using namespace std;

int main(){
  // station *p1= new station ("五山售票点");
  // station *p2= new station ("大学城售票点");
  // station *p3= new station ("国际校区售票点");
  // p1->sale_of_tickets();
  // // p1->sale_of_tickets();
  // p2->sale_of_tickets();
  // // p2->sale_of_tickets();
  // // p3->sale_of_tickets();
  // p3->sale_of_tickets();
  // cout<<"剩下的总车票数为："<<station::return_total_tickets()<<endl;
  // delete p1,p2,p3;

  // string str;
  // cin>>str;
  // cout<<str<<endl;
  // int b;
  // cout<<b;
  // int a=100;
  // int &x=a;

  // char str[]="hello";
  // for(char a:str)
  // {
  //   cout<<a;
  // }
// cout.fill('*'); cout.width(6); cout.fill('#');  cout << 123 << endl;
//   int a=100;
//   a=(float)2/3;
//   cout<<a<<endl;

  int a=100;
  int &p=a;
  int *b=&a;
  int c=a;
  cout<<&a<<endl;
  cout<<&p<<endl;
  cout<<b<<endl;
  cout<<&c<<endl;
  cout<<"123"<<endl;
  // cout<<x/12<<endl;
  






}
