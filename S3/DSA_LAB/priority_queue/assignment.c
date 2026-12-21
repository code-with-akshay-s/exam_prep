
#include <stdio.h>
#define MAX 100

struct assignment
{
    int student_id;
    int assignment_id;
    int priority;
};

struct assignment queue[MAX];
int count = 0;

void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

int isDuplicate(int id)
{
    for(int i = 0; i < count; i++)
    {
        if(queue[i].assignment_id == id)
        {
            return 1;
        }
    }
    return 0;
}

void insert()
{
    int pos, i;
    struct assignment p;

    if(count == MAX)
    {
        printf("No space available to add assignments.\n");
        return;
    }

    printf("Enter the student ID: ");
    if(scanf("%d", &p.student_id) != 1)
    {
        printf("Invalid student ID.\n");
        clearInputBuffer();
        return;
    }

    if(p.student_id <= 0)
    {
        printf("Student ID must be positive.\n");
        return;
    }

    printf("Enter the assignment ID: ");
    if(scanf("%d", &p.assignment_id) != 1)
    {
        printf("Invalid assignment ID.\n");
        clearInputBuffer();
        return;
    }

    if(p.assignment_id <= 0)
    {
        printf("Assignment ID must be positive.\n");
        return;
    }

    if(isDuplicate(p.assignment_id))
    {
        printf("Assignment ID already exists.\n");
        return;
    }

    printf("\nPriority Levels:\n");
    printf("1 - High\n");
    printf("2 - Medium\n");
    printf("3 - Low\n");

    printf("Enter the priority level: ");
    if(scanf("%d", &p.priority) != 1)
    {
        printf("Invalid priority input.\n");
        clearInputBuffer();
        return;
    }

    if(p.priority < 1 || p.priority > 3)
    {
        printf("Invalid priority. Enter a value from 1 to 3.\n");
        return;
    }

    pos = 0;

    while(pos < count && ((queue[pos].priority < p.priority) ||
          ((queue[pos].priority == p.priority) &&
           queue[pos].assignment_id < p.assignment_id)))
    {
        pos++;
    }

    for(i = count; i > pos; i--)
    {
        queue[i] = queue[i - 1];
    }

    queue[pos] = p;
    count++;

    printf("Assignment added successfully.\n");
}

void process()
{
    if(count == 0)
    {
        printf("No assignments to process.\n");
        return;
    }
    else
    {
        printf("\nCurrently Processing:\n");
        printf("Student ID: %d\n", queue[0].student_id);
        printf("Assignment ID: %d\n", queue[0].assignment_id);
        printf("Priority: %d\n", queue[0].priority);

        for(int i = 0; i < count - 1; i++)
        {
            queue[i] = queue[i + 1];
        }

        count--;
        printf("Assignment processed successfully.\n");
    }
}

void search()
{
    int id, found = 0;

    printf("Enter the student ID: ");

    if(scanf("%d", &id) != 1)
    {
        printf("Invalid student ID.\n");
        clearInputBuffer();
        return;
    }

    if(count == 0)
    {
        printf("No assignments available.\n");
        return;
    }

    for(int i = 0; i < count; i++)
    {
        if(queue[i].student_id == id)
        {
            found = 1;
            printf("Assignment found.\n");
            printf("Student ID: %d\n", queue[i].student_id);
            printf("Assignment ID: %d\n", queue[i].assignment_id);
            printf("Priority: %d\n", queue[i].priority);
            break;
        }
    }

    if(found == 0)
    {
        printf("Assignment not found.\n");
    }
}

void display()
{
    if(count == 0)
    {
        printf("No assignments available.\n");
        return;
    }
    else
    {
        printf("\nAvailable Assignments:\n");

        for(int i = 0; i < count; i++)
        {
            printf("\nStudent ID: %d\n", queue[i].student_id);
            printf("Assignment ID: %d\n", queue[i].assignment_id);
            printf("Priority: %d\n", queue[i].priority);
        }
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---- ASSIGNMENT PROCESSING SYSTEM ----\n");
        printf("Priority Levels: 1 - High | 2 - Medium | 3 - Low\n");
        printf("1. Insert an assignment\n");
        printf("2. Process an assignment\n");
        printf("3. Search for an assignment\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Enter a number.\n");
            clearInputBuffer();
            continue;
        }

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                process();
                break;

            case 3:
                search();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting application.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
                break;
        }
    }

    return 0;
}
