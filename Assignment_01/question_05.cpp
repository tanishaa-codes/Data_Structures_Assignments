#include<iostream>
using namespace std;

int main(){
    int r=3, c=3;
    int arr[r][c]={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };

    for(int i=0; i<r; i++){
        int s=0;
        for(int j=0;j<c;j++){
            s+=arr[i][j];
        }
        cout<<"Row "<<i+1<<"sum = "<<s<<endl;
    }
    for(int i=0;i<c;i++){
        int s=0;
        for(int j=0;j<r;j++){
            s+=arr[j][i];
        }
        cout<<"Column"<<i+1<<"sum = "<<s<<endl;
    }
    return 0;
}