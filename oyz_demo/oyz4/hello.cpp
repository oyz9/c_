//
// Created by w1387 on 2022/4/17.
//
#include<iostream>
using namespace std;
string get_string(string s){
    int target = 0;
    int a =0;
    for(int i = 0;i<s.size();i++){

        a=a+int(s[i]-'0');
    }
    return to_string(a);
}
int main(){
    string s ="1234";
    int k =2;


    while(s.size()>k){
        string temp ="";
        for(int j = 0;j<(s.size()/k);j++){

            temp=temp+to_string(int(s[3*j]+s[3*j+1]+s[3*j+2]-3*'0'));
        }
        if(s.size()%k!=0){
            int t=0;
            for(int i =0;i<s.size()%k;i++){
                t=t+int(s[3*(s.size()/3)+i]-'0');
            }
            temp=temp+to_string(t);
        }
        s=temp;
    }

//    while(s.size()>k){
//        string temp ="";
//        for(int j = 0;j<(s.size()/k);j++){
//            temp=temp+get_string(s.substr(3*j,3));
//        }
//        if(s.size()%k!=0){
//            temp=temp+get_string(s.substr(s.size()-s.size()%k,s.size()%k));
//        }
//        s=temp;
//    }
    cout<<s<<endl;


};