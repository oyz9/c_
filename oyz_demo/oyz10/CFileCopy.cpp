
#include <fstream> 
#include <iostream>
#include <iomanip>
#include "CException.cpp"
using namespace std;


void copy(string f1,string f2 ){
    fstream file1,file2;
    long len=0;
    char ch;

    file1.open(f1,ios::in|ios::binary);
    if(!file1)
    {
        CException::throw1();
    }
    file2.open(f2,ios::out|ios::binary);
    if(!file2)
    {
        CException::throw1();
    }

    file1.seekg(0,ios::end); // 移动文件读指针到文件尾
    len = file1.tellg();// 获得源文件字节数
    file1.seekg(0); // 移动文件读指针到文件头
    if(len>1024*1024){
        CException::throw2();
    }
    for(long i=0;i<len;i++)
	{   
//		if(i%100==0)
//			cout <<setiosflags(ios::showpoint)  <<setprecision(3) << (i+1.0)/len * 100.0 << "% finished!" <<  endl;

		ch = file1.get();
		file2.put(ch);
	}

    file1.close();
	file2.close();
	cout<<"The file is assigned "<<len<<" bytes!"<<endl;
}