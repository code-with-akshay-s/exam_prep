
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct node
{
    int file_id;
    char file_name[50];
    float time;

    struct node *next;
    struct node *prev;
};

struct node *head = NULL;

// Clear remaining characters from input buffer
void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

// Check whether a file ID already exists
int isDuplicate(int id)
{
    struct node *temp = head;

    while (temp != NULL)
    {
        if (temp->file_id == id)
            return 1;

        temp = temp->next;
    }

    return 0;
}

// Add a new file
void addNewFile()
{
    struct node *newNode;

    newNode = (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed.\n");
        return;
    }

    printf("Enter the file ID: ");

    if (scanf("%d", &newNode->file_id) != 1)
    {
        printf("Invalid file ID.\n");
        clearInputBuffer();
        free(newNode);
        return;
    }

    if (newNode->file_id <= 0)
    {
        printf("File ID must be positive.\n");
        free(newNode);
        return;
    }

    if (isDuplicate(newNode->file_id))
    {
        printf("File ID already exists.\n");
        free(newNode);
        return;
    }

    clearInputBuffer();

    printf("Enter the file name: ");

    if (fgets(newNode->file_name, sizeof(newNode->file_name), stdin) == NULL)
    {
        printf("Invalid file name.\n");
        free(newNode);
        return;
    }

    newNode->file_name[strcspn(newNode->file_name, "\n")] = '\0';

    if (strlen(newNode->file_name) == 0)
    {
        printf("File name cannot be empty.\n");
        free(newNode);
        return;
    }

    printf("Enter the last accessed time: ");

    if (scanf("%f", &newNode->time) != 1 || newNode->time < 0)
    {
        printf("Invalid access time.\n");
        clearInputBuffer();
        free(newNode);
        return;
    }

    newNode->prev = NULL;
    newNode->next = head;

    if (head != NULL)
    {
        head->prev = newNode;
    }

    head = newNode;

    printf("New file added successfully.\n");
}

// Move an existing file to the beginning
void moveExistingFile()
{
    int key;
    struct node *temp = head;

    if (head == NULL)
    {
        printf("No files in directory.\n");
        return;
    }

    printf("Enter the file ID to access: ");

    if (scanf("%d", &key) != 1)
    {
        printf("Invalid file ID.\n");
        clearInputBuffer();
        return;
    }

    while (temp != NULL && temp->file_id != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("File not found.\n");
        return;
    }

    if (temp == head)
    {
        printf("File is already at the beginning.\n");
        return;
    }

    // Remove the node from its current position
    temp->prev->next = temp->next;

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    // Insert the node at the beginning
    temp->prev = NULL;
    temp->next = head;
    head->prev = temp;
    head = temp;

    printf("File moved to the beginning successfully.\n");
}

// Delete a file
void deleteFile()
{
    int key;
    struct node *temp = head;

    if (head == NULL)
    {
        printf("No files in directory.\n");
        return;
    }

    printf("Enter the file ID to delete: ");

    if (scanf("%d", &key) != 1)
    {
        printf("Invalid file ID.\n");
        clearInputBuffer();
        return;
    }

    while (temp != NULL && temp->file_id != key)
    {
        temp = temp->next;
    }

    if (temp == NULL)
    {
        printf("File not found.\n");
        return;
    }

    if (temp->prev != NULL)
    {
        temp->prev->next = temp->next;
    }
    else
    {
        head = temp->next;
    }

    if (temp->next != NULL)
    {
        temp->next->prev = temp->prev;
    }

    free(temp);

    printf("File deleted successfully.\n");
}

// Display files in forward order
void display()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("No files in directory.\n");
        return;
    }

    printf("\nFiles in Directory:\n\n");

    while (temp != NULL)
    {
        printf("File ID: %d\n", temp->file_id);
        printf("File Name: %s\n", temp->file_name);
        printf("Last Accessed Time: %.2f\n\n", temp->time);

        temp = temp->next;
    }
}

// Display files in reverse order
void displayReverse()
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("No files in directory.\n");
        return;
    }

    // Move to the last node
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    printf("\nFiles in Reverse Order:\n\n");

    // Traverse backwards
    while (temp != NULL)
    {
        printf("File ID: %d\n", temp->file_id);
        printf("File Name: %s\n", temp->file_name);
        printf("Last Accessed Time: %.2f\n\n", temp->time);

        temp = temp->prev;
    }
}

// Free all allocated memory
void freeList()
{
    struct node *temp;

    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- FILE ACCESS MANAGEMENT SYSTEM ---\n");
        printf("1. Add New File\n");
        printf("2. Access Existing File\n");
        printf("3. Delete File\n");
        printf("4. Display Files\n");
        printf("5. Display Files in Reverse Order\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Enter a number.\n");
            clearInputBuffer();
            continue;
        }

        switch (choice)
        {
            case 1:
                addNewFile();
                break;

            case 2:
                moveExistingFile();
                break;

            case 3:
                deleteFile();
                break;

            case 4:
                display();
                break;

            case 5:
                displayReverse();
                break;

            case 6:
                freeList();
                printf("Exiting File Access Management System.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
