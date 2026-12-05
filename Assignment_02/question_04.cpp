#include <iostream>
#include <string>
using namespace std;

int main()
{
    int choice;
    string str1, str2, str;
    char ch;

    do
    {
        cout << "\n STRING OPERATIONS \n";
        cout << "1. Concatenate two strings\n";
        cout << "2. Reverse a string\n";
        cout << "3. Delete all vowels from a string\n";
        cout << "4. Sort strings in alphabetical order\n";
        cout << "5. Convert uppercase character to lowercase\n";
        cout << "6. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {

        case 1:
            cout << "Enter first string: ";
            cin >> str1;

            cout << "Enter second string: ";
            cin >> str2;

            cout << "Concatenated string: " << str1 + str2 << endl;
            break;

        case 2:
            cout << "Enter a string: ";
            cin >> str;

            for (int i = 0, j = str.length() - 1; i < j; i++, j--)
            {
                char temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }

            cout << "Reversed string: " << str << endl;
            break;

        case 3:
            cout << "Enter a string: ";
            cin >> str;

            for (int i = 0; i < str.length(); i++)
            {
                if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' ||
                    str[i] == 'o' || str[i] == 'u' ||
                    str[i] == 'A' || str[i] == 'E' || str[i] == 'I' ||
                    str[i] == 'O' || str[i] == 'U')
                {

                    str.erase(i, 1);
                    i--;
                }
            }

            cout << "String after deleting vowels: " << str << endl;
            break;

        case 4:
        {
            int n;
            string arr[100];

            cout << "Enter number of strings: ";
            cin >> n;

            cout << "Enter " << n << " strings:" << endl;

            for (int i = 0; i < n; i++)
            {
                cin >> arr[i];
            }

            // Alphabetical order
            for (int i = 0; i < n - 1; i++)
            {
                for (int j = i + 1; j < n; j++)
                {

                    if (arr[i] > arr[j])
                    {
                        string temp = arr[i];
                        arr[i] = arr[j];
                        arr[j] = temp;
                    }
                }
            }

            cout << "Strings in alphabetical order:" << endl;

            for (int i = 0; i < n; i++)
            {
                cout << arr[i] << endl;
            }

            break;
        }

        case 5:

        {
            cout << "Enter a string: ";
            cin >> str;

            for (int i = 0; i < str.length(); i++)
            {
                if (str[i] >= 'A' && str[i] <= 'Z')
                {
                    str[i] = str[i] + 32;
                }
            }

            cout << "Lowercase string: " << str << endl;

            break;
        }

        case 6:
            cout << "Program ended." << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 6);

    return 0;
}