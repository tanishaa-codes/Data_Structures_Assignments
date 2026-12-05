#include<iostream>
using namespace std;

char s[50] = "MCA";
char reverse[50];
int top = -1;

void push(char element){
    top++;
    reverse[top]=element;
}

char pop(){
    char element = reverse[top];
    top--;
    return element;
}

int main()
{
    for(int i=0;s[i]!='\0';i++)
    {
        push(s[i]);
    }

    for(int i=0; s[i]!='\0';i++)
    {
        s[i] = pop();
    }
    cout<<"Reversed string; "<<s<<endl;

    return 0;
}
