#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter the number of elements: ";
    cin >> n;

    int A[100];

    cout << "Enter the elements:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> A[i];
    }

    int distinct = 0;

    for (int i = 0; i < n; i++)
    {
        bool alreadyPresent = false;

        for (int j = 0; j < i; j++)
        {
            if (A[i] == A[j])
            {
                alreadyPresent = true;
                break;
            }
        }

        if (!alreadyPresent)
        {
            distinct++;
        }
    }

    cout << "\nTotal number of distinct elements = "
         << distinct << endl;

    return 0;
}