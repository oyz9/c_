#include<iostream>
#include <string>
#include <vector>
#include <algorithm>
#include <map>
#include <stack>
using namespace std;

int main(){

        int A[]={1,4,-9,6};
        int res[4];
        for(int i=0;i<4;i++){
                res[i]=-1;
        }
        for(int i=0;i<4;i++){
                for(int j=0;j<4;j++){
                        int num=A[i]*A[j];
                        if(num>res[i]){
                                res[i]=num;
                        }
                }
        };
        for(int j:res){
                cout<<j<<" ";
        }



        // int *i ;
        // ;
        // cout<<i<<endl;

        // float *p=new float [4];

        // p[0]=1;
        // float (*q)[4];
        // float *s[4];
        // cout<<&p<<endl;
        // cout<<&p[0]<<endl;
        // cout<<&p[1]<<endl;
        // cout<<&p<<endl;
        // cout<<s[0]<<"s[0]是个指针"<<endl;

//    int x=121;
//    int t =x;
//    int a =0;
//    for(;t!=0;t=t/10){
//        int b = t%10;
//        a=a*10+b;
//    }
//    cout<<a<<endl;
//    cout<<to_string(a);
//    for(int i=0;i<20;i++){
//        cout<<++i<<endl;
//    }
//    vector<string> lens;
//    lens.push_back("a");



//    string s="aaaaae";
//    char c ='e';
//    int temp1=-1;
//    bool x1 =false;
//    vector<int> answer(s.size(),s.size()) ;
//
//    for(int i =0;i<s.size();i++){
//        if(s[i]==c){
//            answer[i]=0;
//            x1=true;
//            temp1=i;
//        }else if(x1&&s[i]!=c){
//            answer[i]=i-temp1;
//        }else if(!x1&&s[i]!=c){
//            continue;
//        }
//    }
//
//    int temp2=-1;
//    bool x2 =false;
//    for(int j =s.size()-1;j>=0;j--){
//        if(s[j]==c){
//            x2= true;
//            temp2=j;
//            continue;
//        }else if(x2&&s[j]!=c){
//            answer[j]=temp2-j<answer[j]?temp2:answer[j];
//        }else if(!x2&s[j]!=c){
//            continue;
//        }
//    }
//
//    cout<<answer[0]<<endl;





//    string s = "twbiqwtafgjbtolwprpdnymaatlbuacrmzzwhkpvuwdtyfjsbsqxrlxxtqkjlpkvpxmlajdmnyepsmczmmfdtjfbyybotpoebilayqzvqztqgddpcgpelwmriwmoeeilpetbxoyktizwcqeeivzgxacuotnlzutdowiudwuqnghjgoeyojikjhlmcsrctvnahnoapmkcrqmwixpbtirkasbyajenknuccojooxfwdeflmxoueasvuovcayisflogtpxtbvcxfmydjupwihnxlpuxxcclbhvutvvshcaikuedhyuksbwwjsnssizoedjkbybwndxpkwcdxaexagazztuiuxphxcedqstahmevkwlayktrubjypzpaiwexkwbxcrqhkpqevhxbyipkmlqmmmogrnexsztsbkvebjgybrolttvnidnntpgvsawgaobycfaaviljsvyuaanguhohsepbthgjyqkicyaxkytshqmtxhilcjxdpcbmvnpippdrpggyohwyswuydyrhczlxyyzregpvxyfwpzvmjuukswcgpenygmnfwdlryobeginxwqjhxtmbpnccwdaylhvtkgjpeyydkxcqarkwvrmwbxeetmhyoudfuuwxcviabkqyhrvxbjmqcqgjjepmalyppymatylhdrazxytixtwwqqqlrcusxyxzymrnryyernrxbgrphsioxrxhmxwzsytmhnosnrpwtphaunprdtbpwapgjjqcnykgspjsxslxztfsuflijbeebwyyowjzpsbjcdabxmxhtweppffglvhfloprfavduzbgkw";
//
//
//    cout<<s.substr(693,15)<<endl;
//
//    string max1 ="";
//    string max2 ="";
//    string t="";
//    for(int i=s.size()-1;i>=0;i--){
//        t=t+s[i];
//    }
//    if(s==t) {}//return s;
//
//    for(int i=0;i<s.size();i++){
//        string temp =s.substr(i,1);;
//        int t1=i;
//        int t2=i;
//        while(--t1>=0&&++t2<s.size()){
//            if(s[t1]==s[t2]){
//                temp=s[t1]+temp+s[t2];
//                continue;
//            }else if(s[i]==s[t2]&temp.size()==1){
//                temp=temp+s[t2];
//                break;
//            }else if(s[i]==s[t1]&temp.size()==1){
//                temp=s[t1]+temp;
//                break;
//            }
//            else {
//                break;
//            }
//            max1=temp.size()>max1.size()?temp:max1;
//
//        }
//        max1=temp.size()>max1.size()?temp:max1;
//        temp="";
//    }
//
//
//    for(int i=0;i<s.size();i++){
//        string temp ="";
//        int t1=i;
//        int t2=i+1;
//        while(t1>=0&&t2<s.size()){
//            if(s[t1]==s[t2]) {
//                temp = s[t1] + temp + s[t2];
//                t1--;
//                t2++;
//                continue;
//            }
//            else {
//                break;
//            }
//            max2=temp.size()>max2.size()?temp:max2;
//            temp="";
//        }
//        max2=temp.size()>max2.size()?temp:max2;
//    }
//    cout<<max1<<endl;
//    cout<<max2<<endl;
//    cout<<(max1.size()>max2.size())?max1:max2;


//    string s ="abacdd";
//    string max ="";
//
//    for(int i=1;i<s.size();i++){
//        string temp =s.substr(i,1);
//        int t1=i;
//        int t2=i;
//        while(--t1>=0&&++t2<s.size()){
//            if(s[t1]==s[t2]){
//                temp=s[t1]+temp+s[t2];
//            }
//        }
//        max=temp.size()>max.size()?temp:max;
//        temp="";
//    }
//    cout<<max<<endl;



//    string s="abcdef";
//    if(s=="")return 0;
//    if(s.size()==1)return 1;
//    int max= 0;
//    int t = 0;
//    //
//    int i=0;
//    cout<<i<<endl;
//    for (int i = 0; i < s.length(); i++) {
//        //
//        for (int j = 0; j < i - t; j++) {
//            if (s[i] == s[t + j]) {
//                max=i-t>max?i-t:max;
//                t = t + j + 1;
//                break;
//            }
//        }
//
//    }
//    max=i-t>max?i-t:max;
//    cout<<max<<endl;





//    vector<int>tasks={2,2,3};
//    if(tasks.size()<=1){
//        cout<<-1<<endl;
//    }
//
//    sort(tasks.begin(), tasks.end());
//    //给最后一组计数的机会
//    tasks.insert(tasks.end(),999999999);
//    int num=0;
//    if(tasks[0]==tasks[1]){
//        int temp=1;
//
//        for(int i=1;i<tasks.size();i++){
//
//            if(tasks[i-1]==tasks[i]){
//                temp++;
//                continue;
//            }
//            if(temp<2){
//                cout<<-1<<endl;
//                break;
//            }else if(temp==2){
//                num++;
//            }else if(temp>2){
//                if(temp%3==1||temp%3==2){
//                    num=num+temp/3+1;
//                }else{
//                    num=num+temp/3;
//                }
//            }
//            temp=1;
//        }
//    }else{
//       cout<< -1<<endl;
//    }
//    cout<<num<<endl;
};
