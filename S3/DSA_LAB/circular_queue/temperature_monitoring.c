
#include <stdio.h>

#define MAX 100

float queue[MAX];
int front = 0, rear = -1, count = 0;
int N;

// Insert a new temperature
void insert()
{
    float temp;

    printf("Enter temperature: ");

    if (scanf("%f", &temp) != 1)
    {
        printf("Invalid temperature input.\n");
        while (getchar() != '\n');
        return;
    }

    // Remove oldest reading if queue is full
    if (count == N)
    {
        printf("Queue full! Removing oldest reading: %.2f\n",
               queue[front]);

        front = (front + 1) % N;
        count--;
    }

    rear = (rear + 1) % N;
    queue[rear] = temp;
    count++;

    printf("Temperature inserted successfully.\n");
}

// Display stored readings
void display()
{
    int i, pos;

    if (count == 0)
    {
        printf("Queue is empty.\n");
        return;
    }

    printf("\nStored Temperature Readings:\n");

    for (i = 0; i < count; i++)
    {
        pos = (front + i) % N;
        printf("%.2f  ", queue[pos]);
    }

    printf("\n");
}

// Calculate average temperature
void average()
{
    int i, pos;
    float sum = 0;

    if (count == 0)
    {
        printf("Queue is empty.\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        pos = (front + i) % N;
        sum += queue[pos];
    }

    printf("Average Temperature = %.2f\n", sum / count);
}

// Find maximum and minimum temperatures
void maxMin()
{
    int i, pos;
    float max, min;

    if (count == 0)
    {
        printf("Queue is empty.\n");
        return;
    }

    max = min = queue[front];

    for (i = 1; i < count; i++)
    {
        pos = (front + i) % N;

        if (queue[pos] > max)
            max = queue[pos];

        if (queue[pos] < min)
            min = queue[pos];
    }

    printf("Maximum Temperature = %.2f\n", max);
    printf("Minimum Temperature = %.2f\n", min);
}

int main()
{
    int choice;

    printf("Enter maximum capacity of queue: ");

    if (scanf("%d", &N) != 1 || N <= 0 || N > MAX)
    {
        printf("Invalid capacity.\n");
        return 1;
    }

    while (1)
    {
        printf("\n--- TEMPERATURE MONITORING SYSTEM ---");
        printf("\n1. Insert Temperature");
        printf("\n2. Display Readings");
        printf("\n3. Calculate Average");
        printf("\n4. Display Maximum and Minimum");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                display();
                break;

            case 3:
                average();
                break;

            case 4:
                maxMin();
                break;

            case 5:
                printf("Exiting Temperature Monitoring System.\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }
}
