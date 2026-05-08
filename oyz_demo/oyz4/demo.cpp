//
// Created by oyz on 2022/3/31.
//
#include <vector>
#include <algorithm>
#include <map>
#include <iostream>
#include <stack>
#include <cstring>
#include "Game.h"
using namespace std;


int main() {
//    //three questions, the time limit is 10 seconds for each question
//    Game *p = new Game(3, 10);
//    //start the game
//    p->start();
//    delete p;


//    vector<int> nums={-1,0,1,2,-1,-4};
//    vector<vector<int>> result;
//
//    sort(nums.begin(), nums.end());
//    result.reserve(nums.size()>256?256:nums.size());
//
//    for(int i=0;i<nums.size()-1-1;i++){
//        if(i>0&&nums[i-1]==nums[i]){
//            continue;
//        }
//        int j=i+1;
//        int k=nums.size()-1;
//
//        while (j<k){
//            if(nums[i]+nums[j]+nums[k]>0){
//                --k;
//            }
//            else if(nums[i]+nums[j]+nums[k]<0){
//                ++j;
//            }
//            else{
//                result.push_back({nums[i],nums[j],nums[k]});
//                ++j;
//                --k;
//                while(nums[j-1]==nums[j]&&j<k){
//                    ++j;
//                }
//                while(nums[k+1]==nums[k]&&j<k){
//                    --k;
//                }
//            }
//        }
//    }
//    cout<<result.size()<<nums.empty();



//    vector<int> nums={1,1,1,0};
//    int target = 100;
//    int temp=30000;
//    sort(nums.begin(), nums.end());
//    for(int i=0;i<nums.size()-1-1;i++){
//        // if(i>0&&nums[i-1]==nums[i]){
//        //     continue;
//        // }
//        int j=i+1;
//        int k=nums.size()-1;
//
//        while (j<k){
//            if(nums[i]+nums[j]+nums[k]>target){
//                if((temp>target ? temp-target : target-temp)>nums[i]+nums[j]+nums[k]-target){
//                    temp=nums[i]+nums[j]+nums[k];
//                }
//                --k;
//            }
//            else if(nums[i]+nums[j]+nums[k]<target){
//                if((temp>target ? temp-target : target-temp)>target-nums[i]-nums[j]-nums[k]){
//                    temp=nums[i]+nums[j]+nums[k];
//                }
//                ++j;
//            }
//            else{
//                cout<<target;
//                break;
//            }
//        }
//    }
//    cout<<temp;
//}




//    string s="{[()]}";
//    char a[s.size()/2];
//
//    int len=0;
//    for(int i =0;i<s.size();i++){
//        if(s[i]=='('){
//            a[i]=')';
//            len++;
//        }
//        else if(s[i]=='{'){
//            a[i]='}';
//            len++;
//        }
//        else if(s[i]=='['){
//            a[i]=']';
//            len++;
//        }
//        else if(a[0]==' '||a[len-1]!=s[i]){
//            cout<<"false"<<endl;
//        }
//        else{
//
//            a[len-1]='0';
//            len--;
//        }
//    }
//    if(a[0]=='0'){
//        cout<<"true"<<endl;
//    }
//    else{
//        cout<<"false"<<endl;
//    }

//    string s="(){}}{";
//    if(s.size()<=1)cout<<false;
//    int a[(s.size()/2)+1];
//    a[0]=0;
//    a[(s.size()/2)]=0;
//    for(int i =0;i<s.size();i++){
//        if(a[(s.size()/2)]<0)cout<<false;
//        if(s[i]=='('){
//            a[a[(s.size()/2)]]=-1;
//            a[s.size()/2]=a[s.size()/2]+1;
//        }
//        else if(s[i]=='{'){
//            a[a[(s.size()/2)]]=-2;
//            a[(s.size()/2)]++;
//        }
//        else if(s[i]=='['){
//            a[a[(s.size()/2)]]=-3;
//            a[(s.size()/2)]++;
//        }
//        else if(a[0]==0||(a[(s.size()/2)]>0 &&a[a[(s.size()/2)]-1]!=(s[i]==')'?-1:(s[i]=='}'?-2:-3)))){
//            cout<<false;
//            break;
//        }
//        else{
//            a[a[s.size()/2]-1]=0;
//            a[(s.size()/2)]--;
//        }
//    }
//    if(a[0]==0){
//        cout<<true;
//    char *P=NULL;
//    }
//    cout<<false;
};

