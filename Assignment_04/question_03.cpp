#include <iostream>
using namespace std;

#define SIZE 100

int main()
{
    int queue[SIZE];
    int n;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter queue elements: ";

    for (int i = 0; i < n; i++)
        cin >> queue[i];

    int half = n / 2;

    cout << "Interleaved queue: ";

    for (int i = 0; i < half; i++)
    {
        cout << queue[i] << " ";
        cout << queue[half + i] << " ";
    }

    cout << endl;

    return 0;
}

