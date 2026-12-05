#include <iostream>
using namespace std;

#define SIZE 100

int myStack[SIZE];
int top = -1;

void push(int value)
{
    top++;
    myStack[top] = value;
}

int pop()
{
    return myStack[top--];
}

int main()
{
    string postfix;

    cout << "Enter a postfix expression: ";
    cin >> postfix;

    for (int i = 0; i < postfix.length(); i++)
    {
        char ch = postfix[i];

        // Check if character is a digit
        if (ch >= '0' && ch <= '9')
        {
            push(ch - '0');
        }

        else
        {
            int b = pop();
            int a = pop();

            int result;

            switch (ch)
            {
                case '+':
                    result = a + b;
                    break;

                case '-':
                    result = a - b;
                    break;

                case '*':
                    result = a * b;
                    break;

                case '/':
                    result = a / b;
                    break;

                default:
                    cout << "Invalid operator!" << endl;
                    return 0;
            }

            push(result);
        }
    }

    cout << "Result = " << pop() << endl;

    return 0;
}