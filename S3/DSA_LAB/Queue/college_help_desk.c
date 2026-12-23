
#include <stdio.h>
#include <string.h>

#define MAX 50

struct Student
{
    int token;
    char name[50];
};

struct Student queue[MAX];

int front = -1;
int rear = -1;
int count = 0;
int token_no = 1;

void clearInputBuffer()
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF);
}

void addStudent()
{
    if (count == MAX)
    {
        printf("Queue is full\n");
        return;
    }

    char name[50];

    printf("Enter the name of the student: ");

    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        printf("Input ended unexpectedly\n");
        return;
    }

    name[strcspn(name, "\n")] = '\0';

    if (strlen(name) == 0)
    {
        printf("Student name cannot be empty\n");
        return;
    }

    if (front == -1)
        front = 0;

    rear = (rear + 1) % MAX;

    strcpy(queue[rear].name, name);
    queue[rear].token = token_no++;

    count++;

    printf("\n%s added successfully\n", queue[rear].name);
    printf("Token number: %d\n", queue[rear].token);
}

void nextStudent()
{
    if (count == 0)
    {
        printf("Queue is empty\n");
        return;
    }

    printf("Now serving: %s\n", queue[front].name);
    printf("Token number: %d\n", queue[front].token);

    if (count == 1)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % MAX;
    }

    count--;
}

void display()
{
    if (count == 0)
    {
        printf("No one is in queue\n");
        return;
    }

    printf("\n----- WAITING STUDENTS -----\n");

    for (int i = 0; i < count; i++)
    {
        int index = (front + i) % MAX;

        printf("Student name: %s\n", queue[index].name);
        printf("Token number: %d\n", queue[index].token);
    }
}

void numberOfStudentsWaiting()
{
    printf("Number of students in queue: %d\n", count);
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n----- COLLEGE HELPDESK -----\n");
        printf("1. Generate token and add student\n");
        printf("2. Call next student\n");
        printf("3. Display waiting list\n");
        printf("4. Number of students waiting\n");
        printf("5. Exit\n");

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
                addStudent();
                break;

            case 2:
                nextStudent();
                break;

            case 3:
                display();
                break;

            case 4:
                numberOfStudentsWaiting();
                break;

            case 5:
                printf("Exiting College Helpdesk System...\n");
                return 0;

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}
