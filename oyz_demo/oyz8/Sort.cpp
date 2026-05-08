#include <iostream>
using namespace std;

//QucikSort
int partition(int A[],int low,int high){
    int p = A[low];
    while(low<high){
        while(low<high&&A[high]>=p)--high;
        A[low]=A[high];
        while(low<high&&A[low]<=p)++low;
        A[high]=A[low];
    }
    A[low]=p;
    return low;
}
void QuickSort(int A[],int low ,int high){
    if(low<high){
        int p =partition(A,low,high);
        QuickSort(A,low,p-1);
        QuickSort(A,p+1,high);
    }
}

//BubbletSort
void BubbletSort(int A[],int n){
    for(int i=0;i<n;i++){
        bool swap =false;
        for(int j=n-1;j>i;j--){
            if(A[j-1]>A[j]){
                int a =A[j];
                A[j]=A[j-1];
                A[j-1]=a;
                swap=true;
            }
        }
        if(swap==false)return;
    }
}

//InsertSort
void InsertSort(int A[],int n){
    int i,j,temp;
    for(i=1;i<n;i++){
        if(A[i]<A[i-1]){
            temp=A[i];
            for(j=i-1;temp<A[j]&&j>=0;--j){
                A[j+1]=A[j];
            }
            int *t= new int[n];
            A[j+1]=temp;
        }
    }
}

int main(){
    







    QuickSort(A,0,20);
    cout<<"The result of QuickSort  :";
    int s=0;
    for(int i:A){
        cout<<i<<" ";
    }
    cout<<" "<<endl;
    int B[]={5,8,74,2,2,0,0,1,2,0,54,0,1,10,0,65,8,4,7,25,41};
    BubbletSort(B,21);
    cout<<"The result of BubblekSort:";
    for(int i:B){
        cout<<i<<" ";
    }

    cout<<" "<<endl;
    int C[]={5,8,74,2,2,0,0,1,2,0,54,0,1,10,0,65,8,4,7,25,41};
    BubbletSort(C,21);
    cout<<"The result of InsertkSort:";
    for(int i:C){
        cout<<i<<" ";
    }
    
}



