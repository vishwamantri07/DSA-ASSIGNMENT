#include <stdio.h>
#include <string.h>

#define MAX 10000

char stack[MAX];
int top = -1;

void push(char ch)
{
    stack[++top] = ch;
}

char pop()
{
    return stack[top--];
}

int isValid(char s[])
{
    top = -1;

    for (int i = 0; s[i] != '\0'; i++)
    {
        char ch = s[i];

        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }
        else
        {
            if (top == -1)
                return 0;

            char temp = pop();

            if ((ch == ')' && temp != '(') ||
                (ch == '}' && temp != '{') ||
                (ch == ']' && temp != '['))
            {
                return 0;
            }
        }
    }

    return top == -1;
}

int main()
{
    char s[MAX];

    printf("Enter brackets: ");
    scanf("%9999s", s);

    if (isValid(s))
        printf("Output: true\n");
    else
        printf("Output: false\n");

    return 0;
}