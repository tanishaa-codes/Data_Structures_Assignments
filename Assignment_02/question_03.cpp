#include<iostream>
using namespace std;

// Linear Search
int LinearMissing(int A[], int n)
{
    int i;

    for(i = 0; i < n-1; i++)
    {
        if(A[i] != i+1)
        {
            return i+1;
        }
    }

    return n;
}

// Binary Search
int BinaryMissing(int A[], int n)
{
    int low = 0;
    int high = n-2;
    int mid;

    while(low <= high)
    {
        mid = (low + high) / 2;

        if(A[mid] == mid+1)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    return low + 1;
}

int main()
{
    int A[] = {1, 2, 3, 5, 6, 7};
    int n = 7;

    cout << "Missing number using Linear Search: "
         << LinearMissing(A, n) << endl;

    cout << "Missing number using Binary Search: "
         << BinaryMissing(A, n) << endl;

    return 0;
}