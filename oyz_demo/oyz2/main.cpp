//
// Created by w1387 on 2022/3/31.
//

#include "main.h"
#include<iostream>
#include<vector>
#include <list>
#include <ctime>
using namespace std;


int main()
{
    int i = 0;
    vector<int> m_vc;
    clock_t t1 = clock();
    for ( i = 1; i < 100000; i++)
    {
        m_vc.push_back(i);
    }
    clock_t t2 = clock();

    double totaltime = (t2 - t1)*1.0 / CLOCKS_PER_SEC;
    cout <<"Timecost:"<<totaltime<< "sec"<< endl;


    list<int> m_list;
    clock_t t3 = clock();
    for ( i = 1; i < 100000; i++)
    {
        m_list.push_back(i);
    }
    clock_t t4 = clock();

    totaltime = (t4 - t3)*1.0 / CLOCKS_PER_SEC;
    cout << "Timecost:" << totaltime << "sec" << endl;

}
