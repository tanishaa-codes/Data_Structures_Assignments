#include<iostream>
using namespace std;

int main(){
    int arr[5]={1,2,3,4,5};
    int n=5;

    for(int i=0; i<n/2;i++){
        int t = arr[i];
        arr[i]=arr[n-1-i];
        arr [n-1-i]=t;
    }
    cout<<"Reverse order: ";
    for(int i=0; i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}