#include <stdio.h>
#include <ctype.h>

char stack[20];
int top = -1;

void push(char x)
{
    stack[++top] = x;
}

char pop()
{
    return stack[top--];
}

int priority(char x)
{
    if (x == '+' || x == '-')
        return 1;

    if (x == '*' || x == '/')
        return 2;

    if (x == '^')
        return 3;

    return 0;
}

int main()
{
    char exp[20], c;

    printf("Enter infix expression: ");
    scanf("%s", exp);

    printf("Postfix expression: ");

    for (int i = 0; exp[i] != '\0'; i++)
    {
        c = exp[i];

        if (isalpha(c))
        {
            printf("%c", c);
        }


        else if (c == '(')
        {
            push(c);
        }

        else if (c == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                printf("%c", pop());
            }

            pop();
        }
        else
        {
            while (top != -1 &&
                   stack[top] != '(' &&
                   priority(stack[top]) >= priority(c))
            {
                printf("%c", pop());
            }

            push(c);
        }
    }
    while (top != -1)
    {
        printf("%c", pop());
    }

    return 0;
}

