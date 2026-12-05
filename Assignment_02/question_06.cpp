#include<iostream>
using namespace std;

int main(){
    int A[6][3] = {{3,4,5},
                  {0,1,5},
                  {1,0,2},
                  {1,3,8},
                 {2,1,6},
                  {2,2,1}};
    for(int i = 0; i < 6; i++)
    {
        cout << A[i][0] << " "
            << A[i][1] << " "
            << A[i][2] << endl;
    }              
    // Transpose of matrix
    int transpose[6][3];         
    transpose[0][0] = A[0][1];
    transpose[0][1] = A[0][0]; 
    transpose[0][2] = A[0][2];
    for(int i=1; i<6; i++)
    {
        transpose[i][0] = A[i][1];
        transpose[i][1] = A[i][0];
        transpose[i][2] = A[i][2]; 
    }     
    cout << "Transpose of Sparse Matrix :\n";

    for(int i = 0; i < 6; i++)
    {
        cout << transpose[i][0] << " "
            << transpose[i][1] << " "
            << transpose[i][2] << endl;
    }
    // Addition of matrix
    int a1[4][3] = {
        {3,3,3},
        {0,2,1},
        {1,0,7},
        {2,1,9}
    };   
    int a2[4][3] = {
        {3,3,3},
        {0,1,2},
        {1,0,4},
        {1,1,1}
    };   
    int result[7][3];
    int i = 1,j = 1,k = 1;
    while(i<4 && j<4)
    {
        if(a1[i][0] == a2[j][0] && a1[i][1] == a2[j][1])
        {
            result[k][0] = a1[i][0];
            result[k][1] = a1[i][1];
            result[k][2] = a1[i][2] + a2[j][2];
            i++;
            j++;
            k++;
        } else if(a1[i][0] < a2[j][0] || (a1[i][0] == a2[j][0] && a1[i][1] < a2[j][1]))
        {
            result[k][0] = a1[i][0];
            result[k][1] = a1[i][1];
            result[k][2] = a1[i][2];
            i++;
            k++;
        }else
        {
            result[k][0] = a2[j][0];
            result[k][1] = a2[j][1];
            result[k][2] = a2[j][2];
            j++;
            k++;
        }
    }
    // if a1 still has elements
    while(i < 4)
    {
        result[k][0] = a1[i][0];
        result[k][1] = a1[i][1];
        result[k][2] = a1[i][2];

        i++;
        k++;
    }
    // if a2 stil has elements
    while(j < 4)
    {
        result[k][0] = a2[j][0];
        result[k][1] = a2[j][1];
        result[k][2] = a2[j][2];

        j++;
        k++;
    }
    result[0][0] = a1[0][0];
    result[0][1] = a1[0][1];
    result[0][2] = k - 1;

    cout << "\nResultant Sparse Matrix :\n";
    for(int i = 0; i < k; i++)
    {
        cout << result[i][0] << " "
            << result[i][1] << " "
            << result[i][2] << endl;
    }

    // Multiplication of Matrix
    int arr1[4][3] = {
        {3,3,3},
        {0,2,1},
        {1,0,7},
        {2,1,9}
    };   
    int arr2[4][3] = {
        {3,3,3},
        {0,1,2},
        {1,0,4},
        {1,1,1}
    };
    int mul[7][3];
    int s =1;
    for(int i=1; i<4; i++)
    {
        for(int j=1; j<4; j++)
        {
            if(arr1[i][1] == arr2[j][0])
            {
                mul[s][0] = arr1[i][0];
                mul[s][1] = arr2[j][1];
                mul[s][2] = arr1[i][2] * arr2[j][2];
                s++;
            }
        }
    }

    cout<< "\n Multiplication Result : \n";
    for(int i=1; i<s; i++)
    {
        cout<< mul[i][0]<< " "
            << mul[i][1]<< " "
            <<mul[i][2]<< endl;
    }
    return 0;
}