//
// Created by oyz on 2022/5/15.
//

#include<stdio.h>
#include<stdlib.h>
#include<pthread.h>
#include<unistd.h>

pthread_mutex_t mutex;	//创建mutex变量
int n;		//有n个椅子，即有n个空位
int num;	//有num个顾客
int flag =1;	//函数循环判断
void *customer(void *arg)
{
    while(flag)
    {
        pthread_mutex_lock(&mutex);		//互斥锁上锁
        if(num < n)
        {
            num++;		//顾客数num加一
            printf("有顾客进来，还剩下%d个椅子\n",n-num);
            pthread_mutex_unlock(&mutex);	//互斥锁解锁
        }
        else
        {
            pthread_mutex_unlock(&mutex);	//互斥锁解锁
            printf("没有椅子了，顾客离开\n");
        }
    }
}

void *barber(void *arg)
{
    while(flag)
    {
        if(num > 0)
        {
            pthread_mutex_lock(&mutex);		//互斥锁上锁
            num--;		//顾客数num减一
            printf("顾客离开,还剩下%d个椅子\n",n-num);
            pthread_mutex_unlock(&mutex);	//互斥锁解锁
        }
    }
}

int main(void)
{
    printf("请输入椅子总数n：");
    scanf("%d",&n);
    num = 0;	//初始化顾客数num为0
    pthread_t Barber,Customer;
    pthread_mutex_init(&mutex,NULL);	//创建互斥锁
    pthread_create(&Barber,NULL,barber,NULL);	//创建线程
    pthread_create(&Customer,NULL,customer,NULL);
    sleep(1);	//主线程休息1秒，执行子线程.
    flag = 0; 	//1秒后，子线程停止执行.
    pthread_join(Barber,NULL);	//等待子线程
    pthread_join(Customer,NULL);
    pthread_mutex_destroy(&mutex);	//摧毁互斥锁
}
