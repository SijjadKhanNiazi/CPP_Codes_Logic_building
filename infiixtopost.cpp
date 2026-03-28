#include <iostream>
#include <cctype>
using namespace std;

#define MAX_SIZE 100

bool isOperator(char ch)
{
    return (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^');
}

int precedence(char ch)
{
    switch (ch)
    {
    case '^':
        return 3;
    case '*':
    case '/':
        return 2;
    case '+':
    case '-':
        return 1;
    default:
        return 0;
    }
}

void infixToPostfix(char *infix, char *postfix)
{
    char stack[MAX_SIZE];
    int top = -1;

    int i = 0, j = 0;
    char ch;

    while ((ch = infix[i++]) != '\0')
    {
        if (isalnum(ch))
        {
            postfix[j++] = ch;
        }
        else if (ch == '(')
        {
            stack[++top] = ch;
        }
        else if (ch == ')')
        {
            while (stack[top] != '(' && top > -1)
            {
                postfix[j++] = stack[top--];
            }
            if (stack[top] == -1)
            {
                cout << "Invalid expression: Missing opening parenthesis\n";
                return;
            }
            top--;
        }
        else if (isOperator(ch))
        {
            while (top > -1 && precedence(stack[top]) >= precedence(ch))
            {
                postfix[j++] = stack[top--];
            }
            stack[++top] = ch;
        }
    }

    while (top > -1)
    {
        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';
}

int main()
{
    char infix[MAX_SIZE], postfix[MAX_SIZE];

    cout << "Enter infix expression: ";
    cin.getline(infix, MAX_SIZE);

    infixToPostfix(infix, postfix);

    cout << "Postfix expression: " << postfix << endl;

    return 0;
}
