#include <iostream>
using namespace std;

#define SIZE 100

char myStack[SIZE];
int top = -1;

void push(char ch)
{
    top++;
    myStack[top] = ch;
}

char pop()
{
    return myStack[top--];
}

char peek()
{
    return myStack[top];
}

int precedence(char ch)
{
    if (ch == '^')
        return 3;

    if (ch == '*' || ch == '/')
        return 2;

    if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

// Check whether character is an operand
bool isOperand(char ch)
{
    if ((ch >= 'A' && ch <= 'Z') ||
        (ch >= 'a' && ch <= 'z') ||
        (ch >= '0' && ch <= '9'))
    {
        return true;
    }

    return false;
}

int main()
{
    string infix;
    string postfix = "";

    cout << "Enter an infix expression: ";
    cin >> infix;

    for (int i = 0; i < infix.length(); i++)
    {
        char ch = infix[i];

        if (isOperand(ch))
        {
            postfix += ch;
        }

        else if (ch == '(')
        {
            push(ch);
        }

        else if (ch == ')')
        {
            while (top != -1 && peek() != '(')
            {
                postfix += pop();
            }

            pop();   // Remove '('
        }

        else
        {
            while (top != -1 &&
                   peek() != '(' &&
                   precedence(peek()) >= precedence(ch))
            {
                postfix += pop();
            }

            push(ch);
        }
    }

    while (top != -1)
    {
        postfix += pop();
    }

    cout << "Postfix expression: " << postfix << endl;

    return 0;
}