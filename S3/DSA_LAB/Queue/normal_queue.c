
#include <stdio.h>

#define MAX 100

int queue[MAX];
int front = -1, rear = -1;

void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

void enqueue(int num)
{
    if (rear == MAX - 1)
    {
        printf("Overflow: Queue is full\n");
        return;
    }

    if (front == -1)
    {
        front = 0;
    }

    rear++;
    queue[rear] = num;

    printf("%d added successfully\n", num);
}

void dequeue()
{
    if (front == -1)
    {
        printf("Underflow: Queue is empty\n");
        return;
    }

    int val = queue[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;
    }

    printf("%d deleted successfully\n", val);
}

void display()
{
    if (front == -1)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue elements: ");

    for (int i = front; i <= rear; i++)
    {
        printf("%d\t", queue[i]);
    }

    printf("\n");
}

int main()
{
    int choice, item;

    while (1)
    {
        printf("\n----- LINEAR QUEUE -----\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            if (feof(stdin))
            {
                printf("\nInput ended. Exiting...\n");
                return 0;
            }

            printf("Invalid input. Enter a number.\n");
            clearInputBuffer();
            continue;
        }

        clearInputBuffer();

        switch (choice)
        {
            case 1:
                printf("Enter the item to be inserted: ");

                if (scanf("%d", &item) != 1)
                {
                    if (feof(stdin))
                    {
                        printf("\nInput ended. Exiting...\n");
                        return 0;
                    }

                    printf("Invalid item. Enter an integer.\n");
                    clearInputBuffer();
                    break;
                }

                clearInputBuffer();
                enqueue(item);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("Exiting Queue Program...\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
