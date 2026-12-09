
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int reservation_id;
    int student_id;
    char book_title[50];

    struct node *next;
};

struct node *head = NULL;

void add()
{
    struct node *newNode;
    newNode = (struct node *)malloc(sizeof(struct node));

    if(newNode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the reservation ID: ");
    if(scanf("%d", &newNode->reservation_id) != 1)
    {
        printf("Invalid input!\n");
        free(newNode);
        return;
    }

    printf("Enter the student ID: ");
    if(scanf("%d", &newNode->student_id) != 1)
    {
        printf("Invalid input!\n");
        free(newNode);
        return;
    }

    printf("Enter the book title: ");
    scanf(" %49[^\n]", newNode->book_title);

    newNode->next = NULL;

    if(head == NULL)
    {
        head = newNode;
    }
    else
    {
        struct node *temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newNode;
    }

    printf("Reservation added successfully\n");
}

void delete()
{
    int id;

    if(head == NULL)
    {
        printf("No reservations available for cancelling\n");
        return;
    }

    printf("Enter the student ID: ");

    if(scanf("%d", &id) != 1)
    {
        printf("Invalid input!\n");
        return;
    }

    struct node *temp = head;
    struct node *ptr = NULL;

    while(temp != NULL && temp->student_id != id)
    {
        ptr = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Reservation not found\n");
        return;
    }

    if(temp == head)
    {
        head = temp->next;
    }
    else
    {
        ptr->next = temp->next;
    }

    free(temp);

    printf("Reservation cancelled successfully\n");
}

void search()
{
    int id;

    if(head == NULL)
    {
        printf("No reservations available\n");
        return;
    }

    printf("Enter the student ID: ");

    if(scanf("%d", &id) != 1)
    {
        printf("Invalid input!\n");
        return;
    }

    struct node *temp = head;

    while(temp != NULL && temp->student_id != id)
        temp = temp->next;

    if(temp == NULL)
    {
        printf("Reservation not found\n");
        return;
    }

    printf("Reservation found\n");
    printf("Reservation ID: %d\n", temp->reservation_id);
    printf("Student ID: %d\n", temp->student_id);
    printf("Book title: %s\n", temp->book_title);
}

void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("No reservations available\n");
        return;
    }

    while(temp != NULL)
    {
        printf("Reservation ID: %d\n", temp->reservation_id);
        printf("Student ID: %d\n", temp->student_id);
        printf("Book title: %s\n", temp->book_title);

        temp = temp->next;
    }
}

void pending()
{
    struct node *temp = head;
    int count = 0;

    while(temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    printf("Total pending reservations: %d\n", count);
}

void freeList()
{
    struct node *temp;

    while(head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n----BOOK RESERVATION LIST----\n");
        printf("1. Add a reservation\n");
        printf("2. Cancel a reservation\n");
        printf("3. Search for a reservation\n");
        printf("4. Display all reservations\n");
        printf("5. Display number of pending reservations\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("Invalid input!\n");
            break;
        }

        switch(choice)
        {
            case 1:
                add();
                break;

            case 2:
                delete();
                break;

            case 3:
                search();
                break;

            case 4:
                display();
                break;

            case 5:
                pending();
                break;

            case 6:
                printf("Byeeee\n");
                freeList();
                return 0;

            default:
                printf("Invalid input\n");
                break;
        }
    }

    freeList();
    return 0;
}