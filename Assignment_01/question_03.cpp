#include<iostream>
using namespace std;

int main(){
    int arr[]={1,2,3,4,5};
    int k = 2;
    int n = 5;
    k=k%n;

    for (int i=0; i<k;i++){
        int t = arr[0];
        for(int j=1; j<n;j++){
            arr[j-1]=arr[j];
        }
        arr[n-1]=t;
    }
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
}
