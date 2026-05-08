#include "station.h"
#include "station.cpp"
#include<iostream>
using namespace std;


int changeToDec(string s){
    int len=s.size();
    int num=0;
    for(int i=0;i<len;i++){


        if(s[i]-'0'>=0&&s[i]-'0'<=9){
            int temp=s[i]-'0';
            num=num*32+temp;
        }else{
            int temp=s[i]-'0'-7;
            num=num*32+temp;
        }
    }
    return num;
}

// char change(int a){
//     if(a==0)return '0';
//     if(a==1)return '1';
//     if(a==2)return '2';
//     if(a==3)return '3';
//     if(a==4)return '4';
//     if(a==5)return '5';
//     if(a==6)return '6';
//     if(a==7)return '7';
// }


// string out(int a){
//     int num=0;
//     string s="";
//     while(a>0){
//         s=change(a%8)+s;
//         a=a/8;
//     }
//     return  s;
// }



string reverse(string s){
    string out="";
    for(int i=s.size()-1;i>=0;i--){
        out+=s[i];
    }
    return out;
}

    char toMax(char c){
        string s="abcdefghijklmnopqrstuvwxyz";
        string S="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        for(int i=0;i<26;i++){
            if(s[i]==c)return S[i];
        }
        return c;
    }

    char toMin(char c){
        string s="abcdefghijklmnopqrstuvwxyz";
        string S="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
        for(int i=0;i<26;i++){
            if(S[i]==c)return s[i];
        }
        return c;
    }


int main(){
    // string caption="FkVsgzfhQxPYKr WtaCvDuHQeo roeVHIoPorZuIuMDxhYVs jlfCrXCDqBVjgmzxxmZOpUpCc  eHMpZrNxilBPngylMcS";
    //     string s="abcdefghijklmnopqrstuvwxyz";
    //     string S="ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    //     string out="#";
    //     if(caption[0]!=' ') out+=toMin(caption[0]);
    //     int i=1;
    //     int len=caption.size();
    //     int num=0;
    //     while(num<98&&i<len){
    //         if(caption[i]-' '==0&&i<len-1){
    //             if(caption[i+1]!=' '){
    //                 char c=toMax(caption[i+1]);
    //                 out=out+c;
                    
    //             }
    //             i++;
               
    //         }else if(caption[i]-' '!=0){
    //             out+=toMin(caption[i]);
                
    //         }
    //         num++;
    //         i++;
            
    //     }
    //     cout<<out<<endl;
        
        cout<<'A'-'a';




    // string s;
    // string out;
    // int num=0;
    // while(cin>>s){
    //     num++;
    //     if(num%2==0){
    //         out=out+" "+reverse(s);
    //     }else{
    //         out=out+" "+s;
    //     }
    // }
    // cout<<out<<endl;
}
