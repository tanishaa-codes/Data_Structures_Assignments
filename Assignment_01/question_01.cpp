#include <iostream>
using namespace std;

int main() {

    int arr[100]; // array of maximum 100 elements
    int n = 0;    // stores current number of elements in the array
    int choice, pos, value, key;

    // choice = menu option
    // pos = position (inserting or deleting an element)
    // value = stores the actual element that we want to insert
    // key = element we want to search for during linear search

    do {

        // do-while loop - the menu should appear at least once
        cout << "--MENU--\n";
        cout << "1. CREATE\n";
        cout << "2. DISPLAY\n";
        cout << "3. INSERT\n";
        cout << "4. DELETE\n";
        cout << "5. LINEAR SEARCH\n";
        cout << "6. EXIT\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {

        case 1:
            cout << "--CREATING AN ARRAY--\n";
            cout << "Enter number of elements: ";
            cin >> n;

            cout << "Enter elements:\n";

            for (int i = 0; i < n; i++) {
                cin >> arr[i];
            }

            cout << "Array created successfully.\n";
            break;


        case 2:
            if (n == 0) {
                cout << "Array is empty.\n";
            }
            else {
                cout << "Array elements: ";

                for (int i = 0; i < n; i++) {
                    cout << arr[i] << " ";
                }

                cout << "\n";
            }
            break;


        case 3:
            cout << "Enter position (1 to " << n + 1 << "): ";
            cin >> pos;

            cout << "Enter value: ";
            cin >> value;

            if (pos < 1 || pos > n + 1) {
                cout << "Invalid position.\n";
            }
            else {

                // Shift elements to the right
                for (int i = n; i >= pos; i--) {
                    arr[i] = arr[i - 1];
                }

                // Insert the new element
                arr[pos - 1] = value;

                n++;

                cout << "Element inserted successfully.\n";
            }
            break;


        case 4:
            if (n == 0) {
                cout << "Array is empty.\n";
            }
            else {

                cout << "Enter position to delete (1 to " << n << "): ";
                cin >> pos;

                if (pos < 1 || pos > n) {
                    cout << "Invalid position.\n";
                }
                else {

                    // Shift elements to the left
                    for (int i = pos - 1; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }

                    n--;

                    cout << "Element deleted successfully.\n";
                }
            }
            break;


        case 5:
            cout << "Enter element to search: ";
            cin >> key;

            pos = -1;

            for (int i = 0; i < n; i++) {

                if (arr[i] == key) {
                    pos = i;
                    break;
                }
            }

            if (pos == -1) {
                cout << "Element not found.\n";
            }
            else {
                cout << "Element found at position "
                     << pos + 1 << ".\n";
            }

            break;


        case 6:
            cout << "Exiting program...\n";
            break;


        default:
            cout << "Invalid choice.\n";
        }

    } while (choice != 6);

    return 0;
}