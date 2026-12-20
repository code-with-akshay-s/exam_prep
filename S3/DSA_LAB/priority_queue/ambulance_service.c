
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

struct request
{
    int request_ID;
    char location[50];
    int emergency_level;
    float distance;
};

struct request queue[MAX];
int count = 0;

// Clear invalid or remaining input
void clearInputBuffer()
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);
}

// Check whether a request ID already exists
int isDuplicateID(int id)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (queue[i].request_ID == id)
            return 1;
    }

    return 0;
}

// Add a request according to priority
void insertRequest()
{
    int pos, i;
    struct request p;

    if (count == MAX)
    {
        printf("Queue Overflow. Cannot add more requests.\n");
        return;
    }

    printf("Enter Request ID: ");

    if (scanf("%d", &p.request_ID) != 1)
    {
        printf("Invalid Request ID.\n");
        clearInputBuffer();
        return;
    }

    if (p.request_ID <= 0)
    {
        printf("Request ID must be positive.\n");
        return;
    }

    if (isDuplicateID(p.request_ID))
    {
        printf("Request ID already exists.\n");
        return;
    }

    printf("Enter Location: ");
    clearInputBuffer();

    if (fgets(p.location, sizeof(p.location), stdin) == NULL)
    {
        printf("Invalid Location.\n");
        return;
    }

    p.location[strcspn(p.location, "\n")] = '\0';

    if (strlen(p.location) == 0)
    {
        printf("Location cannot be empty.\n");
        return;
    }

    printf("Enter Emergency Level (1-Critical, 2-Serious, 3-Normal): ");

    if (scanf("%d", &p.emergency_level) != 1)
    {
        printf("Invalid Emergency Level.\n");
        clearInputBuffer();
        return;
    }

    if (p.emergency_level < 1 || p.emergency_level > 3)
    {
        printf("Invalid Emergency Level.\n");
        return;
    }

    printf("Enter Distance from Hospital: ");

    if (scanf("%f", &p.distance) != 1)
    {
        printf("Invalid Distance.\n");
        clearInputBuffer();
        return;
    }

    if (p.distance < 0)
    {
        printf("Invalid Distance.\n");
        return;
    }

    // Find the correct position based on priority
    // Lower emergency level number means higher priority.
    // For equal levels, shorter distance gets priority.

    pos = 0;

    while (pos < count &&
           (queue[pos].emergency_level < p.emergency_level ||
           (queue[pos].emergency_level == p.emergency_level &&
            queue[pos].distance <= p.distance)))
    {
        pos++;
    }

    // Shift elements to make space
    for (i = count; i > pos; i--)
    {
        queue[i] = queue[i - 1];
    }

    queue[pos] = p;
    count++;

    printf("Emergency request added successfully.\n");
}

// Dispatch the highest-priority request
void dispatchRequest()
{
    int i;

    if (count == 0)
    {
        printf("No emergency requests available.\n");
        return;
    }

    printf("\nDispatching ambulance for:\n");
    printf("Request ID: %d\n", queue[0].request_ID);
    printf("Location: %s\n", queue[0].location);
    printf("Emergency Level: %d\n", queue[0].emergency_level);
    printf("Distance: %.2f km\n", queue[0].distance);

    // Remove the dispatched request
    for (i = 0; i < count - 1; i++)
    {
        queue[i] = queue[i + 1];
    }

    count--;

    printf("Ambulance dispatched successfully.\n");
}

// Display all pending requests
void displayRequests()
{
    int i;

    if (count == 0)
    {
        printf("No pending requests.\n");
        return;
    }

    printf("\n--- PENDING EMERGENCY REQUESTS ---\n");
    printf("ID\tLocation\t\tLevel\tDistance\n");

    for (i = 0; i < count; i++)
    {
        printf("%d\t%-20s\t%d\t%.2f km\n",
               queue[i].request_ID,
               queue[i].location,
               queue[i].emergency_level,
               queue[i].distance);
    }
}

// Main function
int main()
{
    int choice;

    while (1)
    {
        printf("\n--- AMBULANCE DISPATCH SYSTEM ---\n");
        printf("1. Add Emergency Request\n");
        printf("2. Dispatch Ambulance\n");
        printf("3. Display Requests\n");
        printf("4. Exit\n");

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
                insertRequest();
                break;

            case 2:
                dispatchRequest();
                break;

            case 3:
                displayRequests();
                break;

            case 4:
                printf("Exiting Ambulance Dispatch System.\n");
                return 0;

            default:
                printf("Invalid choice. Try again.\n");
        }
    }
}
