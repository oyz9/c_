#include "station.h"
#include <string.h>
#include<iostream>
using namespace std;

int station::total_tickets_GZ_BJ=1000;
int station::total_tickets_GZ_SH=1000;


station::station(const char *name)
{
  pName = new char;
  strcpy(pName,&*name);
}

station::~station()
{
  delete []pName;
}

int station::return_total_tickets(){
  return total_tickets_GZ_BJ+total_tickets_GZ_SH;
}

void station::set_total_tickets_GZ_BJ(int number){
  total_tickets_GZ_BJ=total_tickets_GZ_BJ- number;
}

void station::set_total_tickets_GZ_SH(int number){
  total_tickets_GZ_SH=total_tickets_GZ_SH- number;
}

void station::sale_of_tickets(){
  cout<<"请选择购票类型和购票数量：a：广州-北京、b：广州-上海"<<endl;

  string number1="";
  int number2=0;

  cin>>number1>>number2;
  if(number1=="a"&&number2<total_tickets_GZ_BJ){

    set_total_tickets_GZ_BJ(number2);
  }
  else if(number1=="b"&&number2<total_tickets_GZ_SH){
    set_total_tickets_GZ_SH(number2);
  }
  else{
    cout<<"输入的购票信息有误！"<<endl;
  }
}