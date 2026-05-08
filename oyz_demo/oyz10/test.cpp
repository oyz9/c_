#include "CFileCopy.cpp"

int main(){
    string f1="D:\\c++\\oyz_demo\\oyz10\\Trump.jpg";
    string f2="D:\\c++\\oyz_demo\\oyz10\\oyz.jpg";
    string f3="F:\\c++\\oyz_demo\\oyz10\\Trump.jpg";
    string f4="D:\\c++\\oyz_demo\\oyz10\\gz.jpg";

    int a;
    int b[10]={};
    int c[10];
    cout<<c[5]<<" "<<b[5]<<endl;
    cout<<a<<endl;


    //错误打开示范
    try{
        copy(f3,f2);
    }
    catch (int e){
        if(e==1){
            cout<<"File opening error!"<<endl;
        }else if(e==2){
            cout<<"The open file is larger than 1MB!"<<endl;
        }
    }
    //正常示范
    try{
        copy(f1,f2);
    }
    catch (int e){
        if(e==1){
            cout<<"File opening error!"<<endl;
        }else if(e==2){
            cout<<"The open file is larger than 1MB!"<<endl;
        }
    }
    //文件大于1MB示范
    try{
        copy(f4,f2);
    }
    catch (int e){
        if(e==1){
            cout<<"File opening error!"<<endl;
        }else if(e==2){
            cout<<"The open file is larger than 1MB!"<<endl;
        }
    }


}