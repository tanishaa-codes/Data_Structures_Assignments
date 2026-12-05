#include <iostream>
using namespace std;

#define SIZE 3

int top = -1;
int myStack[SIZE];

// Push operation
void push(int element)
{
    if (top == SIZE - 1)
    {
        cout << "Stack Overflow!" << endl;
        return;
    }

    top++;
    myStack[top] = element;

    cout << "Element pushed successfully." << endl;
}

// Pop operation
void pop()
{
    if (top == -1)
    {
        cout << "Stack Underflow!" << endl;
        return;
    }

    cout << "Popped element: " << myStack[top] << endl;
    top--;
}

// isEmpty operation
void isEmpty()
{
    if (top == -1)
        cout << "Stack is Empty." << endl;
    else
        cout << "Stack is not Empty." << endl;
}

// isFull operation
void isFull()
{
    if (top == SIZE - 1)
        cout << "Stack is Full." << endl;
    else
        cout << "Stack is not Full." << endl;
}

// Display operation
void display()
{
    if (top == -1)
    {
        cout << "Stack is Empty." << endl;
        return;
    }

    cout << "Stack elements:\n";

    for (int i = top; i >= 0; i--)
    {
        cout << myStack[i] << endl;
    }
}

// Peek operation
void peek()
{
    if (top == -1)
    {
        cout << "Stack is Empty." << endl;
        return;
    }

    cout << "Top element: " << myStack[top] << endl;
}

// Main function
int main()
{
    int choice;
    int element;

    do
    {
        cout << "\n STACK MENU \n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. isEmpty\n";
        cout << "4. isFull\n";
        cout << "5. Display\n";
        cout << "6. Peek\n";
        cout << "7. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter element to push: ";
                cin >> element;
                push(element);
                break;

            case 2:
                pop();
                break;

            case 3:
                isEmpty();
                break;

            case 4:
                isFull();
                break;

            case 5:
                display();
                break;

            case 6:
                peek();
                break;

            case 7:
                cout << "Program ended." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while (choice != 7);

    return 0;
}