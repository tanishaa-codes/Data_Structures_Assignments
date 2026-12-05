#include <iostream>
using namespace std;

#define SIZE 100

char myStack[SIZE];
int top = -1;

void push(char ch)
{
    if (top == SIZE - 1)
    {
        cout << "Stack Overflow!" << endl;
        return;
    }

    top++;
    myStack[top] = ch;
}

char pop()
{
    if (top == -1)
        return '\0';

    return myStack[top--];
}

bool isMatching(char open, char close)
{
    if (open == '(' && close == ')')
        return true;

    if (open == '{' && close == '}')
        return true;

    if (open == '[' && close == ']')
        return true;

    return false;
}

int main()
{
    string expression;

    cout << "Enter an expression: ";
    cin >> expression;

    bool balanced = true;

    for (int i = 0; i < expression.length(); i++)
    {
        char ch = expression[i];

        // Opening brackets
        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }

        // Closing brackets
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (top == -1)
            {
                balanced = false;
                break;
            }

            char open = pop();

            if (!isMatching(open, ch))
            {
                balanced = false;
                break;
            }
        }
    }

    // Stack should be empty at the end
    if (top != -1)
        balanced = false;

    if (balanced)
        cout << "Expression has balanced parentheses." << endl;
    else
        cout << "Expression does not have balanced parentheses." << endl;

    return 0;
}



#define SIZE 100;
 char myStack[SIZE]
 int top==-1;

 void push(char ch){
    if(top==SIZE-1){
        cout<<stack overflow;
    }
    top++;
    mystack[top]=ch;
 }
 char pop(){
    if(top==-1){
        return '\0';
    }
    return mystack[top--];
 }
 bool ismatching(char open, char close){
    if 
 }