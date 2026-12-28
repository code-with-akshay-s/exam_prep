
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void push(int x)
{
    struct node *newNode = malloc(sizeof(struct node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    newNode->data = x;
    newNode->next = head;
    head = newNode;

    printf("Coach %d added successfully\n", x);
}

void pop()
{
    if (head == NULL)
    {
        printf("No nodes to pop\n");
        return;
    }

    struct node *temp = head;
    head = head->next;

    printf("Popped coach is: %d\n", temp->data);
    free(temp);
}

void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("Stack is empty\n");
        return;
    }

    printf("Coach arrangement (Top to Bottom): ");

    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void reverse()
{
    if (head == NULL)
    {
        printf("Stack is empty. Nothing to reverse\n");
        return;
    }

    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextNode = NULL;

    while (current != NULL)
    {
        nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }

    head = prev;

    printf("Coach sequence reversed successfully\n");
}

void freeStack()
{
    struct node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    int choice, x;

    while (1)
    {
        printf("\n----- COACH STACK -----");
        printf("\n1. Push Coach");
        printf("\n2. Pop Coach");
        printf("\n3. Display Coaches");
        printf("\n4. Reverse Coach Sequence");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Exiting program.\n");
            break;
        }

        switch (choice)
        {
            case 1:
                printf("Enter coach number: ");

                if (scanf("%d", &x) != 1)
                {
                    printf("Invalid input. Exiting program.\n");
                    freeStack();
                    return 1;
                }

                push(x);
                break;

            case 2:
                pop();
                break;

            case 3:
                display();
                break;

            case 4:
                reverse();
                break;

            case 5:
                freeStack();
                printf("Program terminated.\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    freeStack();
    return 0;
}
