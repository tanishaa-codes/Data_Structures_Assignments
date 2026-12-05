#include <iostream>
#include <vector>
using namespace std;

// 1. Diagonal Matrix
void diagonalMatrix()
{
    int n;
    cout << "\nEnter size of matrix: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter diagonal elements:\n";
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    cout << "\nDiagonal Matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j)
                cout << arr[i] << " ";
            else
                cout << "0 ";
        }
        cout << endl;
    }

    cout << "Space used = " << n << " elements\n";
}


// 2. Tri-Diagonal Matrix
void triDiagonalMatrix()
{
    int n;
    cout << "\nEnter size of matrix: ";
    cin >> n;

    vector<int> arr(3 * n - 2);

    cout << "Enter elements of the tri-diagonal matrix:\n";

    int k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j || i == j + 1 || i + 1 == j)
            {
                cin >> arr[k];
                k++;
            }
        }
    }

    cout << "\nTri-Diagonal Matrix:\n";

    k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i == j || i == j + 1 || i + 1 == j)
            {
                cout << arr[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    cout << "Space used = " << 3 * n - 2 << " elements\n";
}


// 3. Lower Triangular Matrix
void lowerTriangularMatrix()
{
    int n;
    cout << "\nEnter size of matrix: ";
    cin >> n;

    vector<int> arr(n * (n + 1) / 2);

    cout << "Enter lower triangular elements row-wise:\n";

    int k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cin >> arr[k];
            k++;
        }
    }

    cout << "\nLower Triangular Matrix:\n";

    k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (i >= j)
            {
                cout << arr[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    cout << "Space used = "
         << n * (n + 1) / 2 << " elements\n";
}


// 4. Upper Triangular Matrix
void upperTriangularMatrix()
{
    int n;
    cout << "\nEnter size of matrix: ";
    cin >> n;

    vector<int> arr(n * (n + 1) / 2);

    cout << "Enter upper triangular elements row-wise:\n";

    int k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            cin >> arr[k];
            k++;
        }
    }

    cout << "\nUpper Triangular Matrix:\n";

    k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (j >= i)
            {
                cout << arr[k] << " ";
                k++;
            }
            else
            {
                cout << "0 ";
            }
        }
        cout << endl;
    }

    cout << "Space used = "
         << n * (n + 1) / 2 << " elements\n";
}


// 5. Symmetric Matrix
void symmetricMatrix()
{
    int n;
    cout << "\nEnter size of matrix: ";
    cin >> n;

    vector<int> arr(n * (n + 1) / 2);

    cout << "Enter lower triangular elements row-wise:\n";

    int k = 0;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cin >> arr[k];
            k++;
        }
    }

    cout << "\nSymmetric Matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            int index;

            if (i >= j)
                index = i * (i + 1) / 2 + j;
            else
                index = j * (j + 1) / 2 + i;

            cout << arr[index] << " ";
        }

        cout << endl;
    }

    cout << "Space used = "
         << n * (n + 1) / 2 << " elements\n";
}


// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n========== MATRIX MENU ==========\n";
        cout << "1. Diagonal Matrix\n";
        cout << "2. Tri-Diagonal Matrix\n";
        cout << "3. Lower Triangular Matrix\n";
        cout << "4. Upper Triangular Matrix\n";
        cout << "5. Symmetric Matrix\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                diagonalMatrix();
                break;

            case 2:
                triDiagonalMatrix();
                break;

            case 3:
                lowerTriangularMatrix();
                break;

            case 4:
                upperTriangularMatrix();
                break;

            case 5:
                symmetricMatrix();
                break;

            case 6:
                cout << "\nProgram ended.\n";
                break;

            default:
                cout << "\nInvalid choice!\n";
        }

    } while (choice != 6);

    return 0;
}