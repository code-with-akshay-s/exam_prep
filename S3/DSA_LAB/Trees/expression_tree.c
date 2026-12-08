
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#define MAX 30

struct node
{
    char data;
    struct node *left;
    struct node *right;
};

struct node *nodeStack[MAX];
int nodeTop = -1;

int precedence(char ch)
{
    if(ch == '^')
        return 3;
    if(ch == '/' || ch == '*')
        return 2;
    if(ch == '+' || ch == '-')
        return 1;

    return 0;
}

void Prefix(struct node *root)
{
    if(root != NULL)
    {
        printf("%c", root->data);
        Prefix(root->left);
        Prefix(root->right);
    }
}

void Infix(struct node *root)
{
    if(root != NULL)
    {
        if(root->left != NULL)
            printf("(");

        Infix(root->left);
        printf("%c", root->data);
        Infix(root->right);

        if(root->right != NULL)
            printf(")");
    }
}

void Postfix(struct node *root)
{
    if(root != NULL)
    {
        Postfix(root->left);
        Postfix(root->right);
        printf("%c", root->data);
    }
}

void freeTree(struct node *root)
{
    if(root != NULL)
    {
        freeTree(root->left);
        freeTree(root->right);
        free(root);
    }
}

int main()
{
    char infix[MAX], postfix[MAX];
    char stack[MAX];
    int top = -1, j = 0;
    int valid = 1;
    int expectOperand = 1;

    printf("Enter the infix expression: ");

    if(fgets(infix, sizeof(infix), stdin) == NULL)
        return 0;

    for(int i = 0; infix[i] != '\0'; i++)
    {
        char ch = infix[i];

        if(isspace((unsigned char)ch))
            continue;

        if(isalnum((unsigned char)ch))
        {
            if(!expectOperand)
            {
                valid = 0;
                break;
            }

            postfix[j++] = ch;
            expectOperand = 0;
        }
        else if(ch == '(')
        {
            if(!expectOperand || top == MAX - 1)
            {
                valid = 0;
                break;
            }

            stack[++top] = ch;
        }
        else if(ch == ')')
        {
            if(expectOperand)
            {
                valid = 0;
                break;
            }

            while(top != -1 && stack[top] != '(')
                postfix[j++] = stack[top--];

            if(top == -1)
            {
                valid = 0;
                break;
            }

            top--;
            expectOperand = 0;
        }
        else if(ch == '+' || ch == '-' || ch == '*' ||
                ch == '/' || ch == '^')
        {
            if(expectOperand || top == MAX - 1)
            {
                valid = 0;
                break;
            }

            while(top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) && ch != '^')))
            {
                postfix[j++] = stack[top--];
            }

            stack[++top] = ch;
            expectOperand = 1;
        }
        else
        {
            valid = 0;
            break;
        }
    }

    if(expectOperand)
        valid = 0;

    while(valid && top != -1)
    {
        if(stack[top] == '(')
        {
            valid = 0;
            break;
        }

        postfix[j++] = stack[top--];
    }

    postfix[j] = '\0';

    if(!valid || j == 0)
    {
        printf("Invalid infix expression!\n");
        return 0;
    }

    printf("Postfix expression: %s\n", postfix);

    nodeTop = -1;

    for(int i = 0; postfix[i] != '\0'; i++)
    {
        char ch = postfix[i];

        struct node *newNode =
            (struct node *)malloc(sizeof(struct node));

        if(newNode == NULL)
        {
            printf("Memory allocation failed!\n");

            for(int k = 0; k <= nodeTop; k++)
                freeTree(nodeStack[k]);

            return 1;
        }

        newNode->data = ch;
        newNode->left = NULL;
        newNode->right = NULL;

        if(isalnum((unsigned char)ch))
        {
            if(nodeTop == MAX - 1)
            {
                free(newNode);
                printf("Expression is too large!\n");

                for(int k = 0; k <= nodeTop; k++)
                    freeTree(nodeStack[k]);

                return 1;
            }

            nodeStack[++nodeTop] = newNode;
        }
        else
        {
            if(nodeTop < 1)
            {
                free(newNode);

                for(int k = 0; k <= nodeTop; k++)
                    freeTree(nodeStack[k]);

                printf("Invalid expression!\n");
                return 0;
            }

            newNode->right = nodeStack[nodeTop--];
            newNode->left = nodeStack[nodeTop--];

            nodeStack[++nodeTop] = newNode;
        }
    }

    if(nodeTop != 0)
    {
        for(int k = 0; k <= nodeTop; k++)
            freeTree(nodeStack[k]);

        printf("Invalid expression!\n");
        return 0;
    }

    struct node *root = nodeStack[nodeTop];

    printf("Prefix version: ");
    Prefix(root);

    printf("\nInfix version: ");
    Infix(root);

    printf("\nPostfix version: ");
    Postfix(root);

    printf("\n");

    freeTree(root);

    return 0;
}