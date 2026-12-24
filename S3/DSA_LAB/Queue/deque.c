
#include <stdio.h>

#define MAX 100

int deque[MAX];
int front = -1, rear = -1;

void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

void insertFront(int num)
{
    if (front == 0)
    {
        printf("Overflow: Cannot insert at front\n");
        return;
    }

    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        front--;
    }

    deque[front] = num;
    printf("%d added successfully at front\n", num);
}

void insertRear(int num)
{
    if (rear == MAX - 1)
    {
        printf("Overflow: Cannot insert at rear\n");
        return;
    }

    if (front == -1)
    {
        front = rear = 0;
    }
    else
    {
        rear++;
    }

    deque[rear] = num;
    printf("%d added successfully at rear\n", num);
}

void deleteFront()
{
    if (front == -1)
    {
        printf("Underflow: Deque is empty\n");
        return;
    }

    int val = deque[front];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        front++;
    }

    printf("%d deleted successfully from front\n", val);
}

void deleteRear()
{
    if (front == -1)
    {
        printf("Underflow: Deque is empty\n");
        return;
    }

    int val = deque[rear];

    if (front == rear)
    {
        front = rear = -1;
    }
    else
    {
        rear--;
    }

    printf("%d deleted successfully from rear\n", val);
}

void display()
{
    if (front == -1)
    {
        printf("Deque is empty\n");
        return;
    }

    printf("Deque elements: ");

    for (int i = front; i <= rear; i++)
    {
        printf("%d\t", deque[i]);
    }

    printf("\n");
}

int main()
{
    int choice, item;

    while (1)
    {
        printf("\n----- DOUBLE ENDED QUEUE -----\n");
        printf("1. Insert Front\n");
        printf("2. Insert Rear\n");
        printf("3. Delete Front\n");
        printf("4. Delete Rear\n");
        printf("5. Display\n");
        printf("6. Exit\n");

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
            case 2:
                printf("Enter the item: ");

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

                if (choice == 1)
                    insertFront(item);
                else
                    insertRear(item);

                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting Deque Program...\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
