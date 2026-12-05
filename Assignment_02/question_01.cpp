#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Size of array: ";
    cin >> n;

    int arr[n];

    cout << "Enter elements of array: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int target;
    cout << "Enter searching element: ";
    cin >> target;

    int min = 0;
    int max = n - 1;

    while (min <= max)
    {
        int mid = (min + max) / 2;

        if (arr[mid] == target)
        {
            cout << "Found at: " << mid;
            return 0;
        }

        if (arr[mid] > target)
        {
            max = mid - 1;
        }
        else
        {
            min = mid + 1;
        }
    }

    cout << "Element not found";

    return 0;
}