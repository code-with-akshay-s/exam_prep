
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int task_id;
    char description[50];
    char status[50];

    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

void addBeginning()
{
    struct node *new;
    new = (struct node*)malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &new->task_id);

    printf("Enter the task description: ");
    scanf(" %49[^\n]", new->description);

    printf("Enter the status: ");
    scanf(" %49[^\n]", new->status);

    new->next = NULL;
    new->prev = NULL;

    if(head == NULL)
    {
        head = new;
    }
    else
    {
        new->next = head;
        head->prev = new;
        head = new;
    }

    printf("Task added at beginning successfully\n");
}

void addEnd()
{
    struct node *new;
    new = (struct node*)malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &new->task_id);

    printf("Enter the task description: ");
    scanf(" %49[^\n]", new->description);

    printf("Enter the status: ");
    scanf(" %49[^\n]", new->status);

    new->next = NULL;
    new->prev = NULL;

    if(head == NULL)
    {
        head = new;
    }
    else
    {
        struct node *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = new;
        new->prev = temp;
    }

    printf("Task added at end successfully\n");
}

void delete()
{
    int id;
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("No tasks to delete\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &id);

    while(ptr != NULL && ptr->task_id != id)
        ptr = ptr->next;

    if(ptr == NULL)
    {
        printf("Task not found\n");
        return;
    }

    if(ptr == head)
    {
        head = ptr->next;

        if(head != NULL)
            head->prev = NULL;
    }
    else
    {
        ptr->prev->next = ptr->next;

        if(ptr->next != NULL)
            ptr->next->prev = ptr->prev;
    }

    free(ptr);
    printf("Task deleted successfully\n");
}

void moveBeginning()
{
    int id;
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("No tasks available\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &id);

    while(ptr != NULL && ptr->task_id != id)
        ptr = ptr->next;

    if(ptr == NULL)
    {
        printf("Task not found\n");
        return;
    }

    if(ptr == head)
    {
        printf("Task already at beginning\n");
        return;
    }

    ptr->prev->next = ptr->next;

    if(ptr->next != NULL)
        ptr->next->prev = ptr->prev;

    ptr->next = head;
    ptr->prev = NULL;
    head->prev = ptr;
    head = ptr;

    printf("Task moved to beginning successfully\n");
}

void moveEnd()
{
    int id;
    struct node *ptr = head;
    struct node *temp;

    if(head == NULL)
    {
        printf("No tasks available\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &id);

    while(ptr != NULL && ptr->task_id != id)
        ptr = ptr->next;

    if(ptr == NULL)
    {
        printf("Task not found\n");
        return;
    }

    if(ptr->next == NULL)
    {
        printf("Task already at the end\n");
        return;
    }

    if(ptr == head)
        head = ptr->next;
    else
        ptr->prev->next = ptr->next;

    ptr->next->prev = ptr->prev;

    temp = head;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = ptr;
    ptr->prev = temp;
    ptr->next = NULL;

    printf("Task moved to end successfully\n");
}

void displayForward()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("No tasks available\n");
        return;
    }

    printf("Task ID\tTask description\tStatus\n");

    while(temp != NULL)
    {
        printf("%d\t%s\t%s\n",
               temp->task_id,
               temp->description,
               temp->status);

        temp = temp->next;
    }
}

void displayReverse()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("No tasks available\n");
        return;
    }

    while(temp->next != NULL)
        temp = temp->next;

    printf("Task ID\tTask description\tStatus\n");

    while(temp != NULL)
    {
        printf("%d\t%s\t%s\n",
               temp->task_id,
               temp->description,
               temp->status);

        temp = temp->prev;
    }
}

void markCompleted()
{
    struct node *ptr = head;
    int id;

    if(head == NULL)
    {
        printf("No tasks available\n");
        return;
    }

    printf("Enter the task ID: ");
    scanf("%d", &id);

    while(ptr != NULL && ptr->task_id != id)
        ptr = ptr->next;

    if(ptr == NULL)
    {
        printf("Task not found\n");
        return;
    }

    printf("Enter the status: ");
    scanf(" %49[^\n]", ptr->status);

    printf("Status updated successfully\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n---- TASK MANAGEMENT SYSTEM ----\n");
        printf("1. Add a task at beginning\n");
        printf("2. Add a task at end\n");
        printf("3. Delete a task\n");
        printf("4. Move a task to the beginning\n");
        printf("5. Move a task to the end\n");
        printf("6. Display tasks in forward order\n");
        printf("7. Display tasks in reverse order\n");
        printf("8. Mark a task as completed\n");
        printf("9. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                addBeginning();
                break;

            case 2:
                addEnd();
                break;

            case 3:
                delete();
                break;

            case 4:
                moveBeginning();
                break;

            case 5:
                moveEnd();
                break;

            case 6:
                displayForward();
                break;

            case 7:
                displayReverse();
                break;

            case 8:
                markCompleted();
                break;

            case 9:
                printf("Exiting application\n");
                return 0;

            default:
                printf("Invalid input\n");
                break;
        }
    }

    return 0;
}