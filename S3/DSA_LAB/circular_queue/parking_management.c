
#include <stdio.h>
#include <string.h>

#define MAX 100

char queue[MAX][20];
int front = -1, rear = -1;
int N;

void parkVehicle()
{
    char reg[20];

    if((rear + 1) % N == front)
    {
        printf("Parking area is FULL!\n");
        return;
    }

    printf("Enter the registration number: ");

    if(scanf(" %19[^\n]", reg) != 1)
    {
        printf("Invalid registration number input!\n");
        return;
    }

    if(front == -1)
    {
        front = 0;
    }

    rear = (rear + 1) % N;

    strcpy(queue[rear], reg);

    printf("Vehicle parked successfully!\n");
}

void removeVehicle()
{
    if(front == -1)
    {
        printf("Parking area is EMPTY!\n");
        return;
    }

    printf("Vehicle removed: %s\n", queue[front]);

    if(front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % N;
    }
}

void displayVehicles()
{
    int i;

    if(front == -1)
    {
        printf("No vehicles are parked.\n");
        return;
    }

    i = front;

    printf("Parked vehicles:\n");

    while(1)
    {
        printf("%s\n", queue[i]);

        if(i == rear)
        {
            break;
        }

        i = (i + 1) % N;
    }
}

void displayAvailableSpaces()
{
    int occupied = 0;

    if(front != -1)
    {
        if(rear >= front)
        {
            occupied = rear - front + 1;
        }
        else
        {
            occupied = N - front + rear + 1;
        }
    }

    printf("Total parking spaces: %d\n", N);
    printf("Occupied spaces: %d\n", occupied);
    printf("Available spaces: %d\n", N - occupied);
}

int main()
{
    int choice;

    printf("Enter total number of parking spaces: ");

    if(scanf("%d", &N) != 1)
    {
        printf("Invalid parking capacity input!\n");
        return 0;
    }

    if(N <= 0 || N > MAX)
    {
        printf("Invalid parking capacity!\n");
        return 0;
    }

    while(1)
    {
        printf("\n--- PARKING MANAGEMENT SYSTEM ---\n");
        printf("1. Park a vehicle\n");
        printf("2. Remove a vehicle\n");
        printf("3. Display parked vehicles\n");
        printf("4. Display available spaces\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");

        if(scanf("%d", &choice) != 1)
        {
            printf("\nInvalid or missing input. Exiting...\n");
            return 0;
        }

        switch(choice)
        {
            case 1:
                parkVehicle();
                break;

            case 2:
                removeVehicle();
                break;

            case 3:
                displayVehicles();
                break;

            case 4:
                displayAvailableSpaces();
                break;

            case 5:
                printf("Exiting application.\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
