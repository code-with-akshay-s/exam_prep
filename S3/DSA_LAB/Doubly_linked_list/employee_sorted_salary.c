
#include <stdio.h>
#include <stdlib.h>

struct node
{
    int emp_ID;
    char emp_name[50];
    float salary;

    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void insert()
{
    struct node *new, *ptr;

    new = (struct node*)malloc(sizeof(struct node));

    if(new == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter Employee ID: ");
    scanf("%d", &new->emp_ID);

    printf("Enter Employee Name: ");
    scanf(" %49[^\n]", new->emp_name);

    printf("Enter Salary: ");
    scanf("%f", &new->salary);

    new->prev = NULL;
    new->next = NULL;

    if(head == NULL)
    {
        head = new;
    }
    else if(new->salary < head->salary)
    {
        new->next = head;
        head->prev = new;
        head = new;
    }
    else
    {
        ptr = head;

        while(ptr->next != NULL &&
              ptr->next->salary <= new->salary)
        {
            ptr = ptr->next;
        }

        new->next = ptr->next;
        new->prev = ptr;

        if(ptr->next != NULL)
        {
            ptr->next->prev = new;
        }

        ptr->next = new;
    }

    printf("Employee inserted successfully.\n");
}

void deleteEmployee()
{
    int id;
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("Employee list is empty.\n");
        return;
    }

    printf("Enter the employee ID: ");
    scanf("%d", &id);

    while(ptr != NULL && ptr->emp_ID != id)
    {
        ptr = ptr->next;
    }

    if(ptr == NULL)
    {
        printf("Employee not found.\n");
        return;
    }

    if(ptr == head)
    {
        head = ptr->next;

        if(head != NULL)
        {
            head->prev = NULL;
        }
    }
    else
    {
        ptr->prev->next = ptr->next;

        if(ptr->next != NULL)
        {
            ptr->next->prev = ptr->prev;
        }
    }

    free(ptr);

    printf("Employee deleted successfully.\n");
}

void displayAscending()
{
    struct node *ptr;

    if(head == NULL)
    {
        printf("Employee list is empty.\n");
        return;
    }

    ptr = head;

    printf("\nEmployees in Ascending Salary Order:\n");

    while(ptr != NULL)
    {
        printf("\nEmployee ID: %d", ptr->emp_ID);
        printf("\nEmployee Name: %s", ptr->emp_name);
        printf("\nSalary: %.2f\n", ptr->salary);

        ptr = ptr->next;
    }
}

void displayDescending()
{
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("Employee list is empty.\n");
        return;
    }

    // Reach last node
    while(ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    printf("\nEmployees in Descending Salary Order:\n");

    // Traverse backwards
    while(ptr != NULL)
    {
        printf("\nEmployee ID: %d", ptr->emp_ID);
        printf("\nEmployee Name: %s", ptr->emp_name);
        printf("\nSalary: %.2f\n", ptr->salary);

        ptr = ptr->prev;
    }
}

void highestSalary()
{
    struct node *ptr = head;

    if(head == NULL)
    {
        printf("Employee list is empty.\n");
        return;
    }

    while(ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    printf("\nHighest Paid Employee:\n");
    printf("Employee ID: %d\n", ptr->emp_ID);
    printf("Employee Name: %s\n", ptr->emp_name);
    printf("Salary: %.2f\n", ptr->salary);
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n\n--- EMPLOYEE MANAGEMENT SYSTEM ---");
        printf("\n1. Insert Employee");
        printf("\n2. Delete Employee");
        printf("\n3. Display Ascending Order");
        printf("\n4. Display Descending Order");
        printf("\n5. Find Highest Salary");
        printf("\n6. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                insert();
                break;

            case 2:
                deleteEmployee();
                break;

            case 3:
                displayAscending();
                break;

            case 4:
                displayDescending();
                break;

            case 5:
                highestSalary();
                break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}