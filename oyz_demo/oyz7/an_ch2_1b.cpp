//
// Created by oyz on 2022/5/7.
//

//#include <iostream>
//#include <time.h>
//#include <windows.h>
//using namespace std;
//int  main() {
////    while (true) {
////        Sleep(1000);
////        //获取系统时间
////        time_t systemTime=time(NULL);
////        tm *nowTime = localtime(&systemTime);
////        cout << "Those output come from child," << asctime(nowTime) <<endl;
////    }


#include <unistd.h>
#include <pthread.h>
#include <iostream>
using namespace std;
int shared_var=0;
void *child(void *arg)
{
    while(shared_var<10){
        shared_var--;     //shared_var自减
        cout<<"The child's shared_var:"<<shared_var<<endl;
        sleep(2);
    }
}
int main(){
    pthread_t pid;

    int res =pthread_create(&pid,NULL,*child,NULL);

    while(true){
        shared_var++;     //shared_var自增
        cout<<"in the main shared-var:"<< shared_var<<endl;
        sleep(1);
    }


}



