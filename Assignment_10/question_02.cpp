#include<iostream>
#include<unordered_set>
using namespace std;

int main(){
    int A[] = {1,2,3,4};
    int B[] = {3,4,5,6};

    int n=4, m=4;

    unordered_set<int> s;
    unordered_set<int> printed;

    for(int i =0; i<n; i++){
        s.insert(A[i]);
    }

    for(int i=0;i<m;i++){
        if(s.count(B[i])&& !printed.count(B[i])){
            cout<<B[i]<<" ";
            printed.insert(B[i]);
        }
    }
    return 0;
}