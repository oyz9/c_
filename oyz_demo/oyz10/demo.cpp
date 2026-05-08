//
// Created by oyz on 2022/8/9.
//

#include<cstdio>
#include<climits>
#include<cmath>
#include<string.h>
#include<iostream>

#define xIsMin(x, y, z) (((x) <= (y)) && ((x) <= (z)))

int main(){
//S1={-1,0,9},S2={-25,-10,10,11},S3={2,9,17,30,41}
    int S1[] = {-1,0,9};
    int S2[] = {-25, -10, 10, 11};
    int S3[] = {2, 9, 17, 30, 41};
    int res[3];
    memset(res, 0, sizeof(res));

    int extent1 = sizeof(S1)/sizeof(*S1);
    int extent2 = sizeof(S2)/sizeof(*S2);
    int extent3 = sizeof(S3)/sizeof(*S3);

    int minLength = INT_MAX, dis;
    int i = 0, j = 0, k = 0;
    while(i < extent1 && j < extent2 && k < extent3 && minLength > 0){
        dis = std::abs(S1[i] - S2[j]) + std::abs(S2[j]- S3[k]) + std::abs(S3[k] - S1[i]);
        if(dis < minLength){
            minLength = dis;
            res[0] = S1[i];
            res[1] = S2[j];
            res[2] = S3[k];
        }
        if(xIsMin(S1[i],S2[j],S3[k])) i++;
        else if(xIsMin(S2[j],S3[k],S1[i])) j++;
        else k++;
    }

    for(auto i:res){
        std::cout<<i<<std::endl;
    }

    printf("MinLength is %d", minLength);

    return 0;
}
