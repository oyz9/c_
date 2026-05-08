//
// Created by oyz on 2022/4/27.
//

#include <fstream>
using namespace std;
void incoding(string infile,string outfile){
    fstream in(infile,ios::in|ios::binary);
    fstream out(outfile,ios::out|ios::binary);
    string key="abcdef";
    int i=0;
    char a ;
    while((a=in.get())!=EOF){
        if(a=='\x0A'){
            out.put('\x0A');
            continue;
        }
        out.put(a ^ key[i%6]);
        i++;
    }
    in.close();
    out.close();
}
int main(){
    //º”√‹
    incoding("D:\\c++\\oyz_demo\\oyz6\\oyz.txt","D:\\c++\\oyz_demo\\oyz6\\out1.txt");
    //Ω‚√‹
    incoding("D:\\c++\\oyz_demo\\oyz6\\out1.txt","D:\\c++\\oyz_demo\\oyz6\\out2.txt");
}
