
#include <stdio.h>
#define MAX 50

struct patient
{
    int patient_ID;
    char patient_name[50];
    int severity;
    int arrival_no;
};

struct patient queue[MAX];
int count = 0, arrival = 0;

void clearInputBuffer()
{
    int ch;
    while((ch = getchar()) != '\n' && ch != EOF);
}

int isDuplicate(int id)
{
    int i;

    for(i = 0; i < count; i++)
    {
        if(queue[i].patient_ID == id)
        {
            return 1;
        }
    }
    return 0;
}

void insertPatient()
{
    struct patient p;
    int pos, i;

    if(count == MAX)
    {
        printf("Queue Overflow\n");
        return;
    }

    printf("Enter Patient ID: ");
    if(scanf("%d", &p.patient_ID) != 1)
    {
        printf("Invalid Patient ID\n");
        clearInputBuffer();
        return;
    }

    if(p.patient_ID <= 0)
    {
        printf("Patient ID must be positive\n");
        return;
    }

    if(isDuplicate(p.patient_ID))
    {
        printf("Patient ID already exists\n");
        return;
    }

    printf("Enter Patient Name: ");
    scanf(" %49[^\n]", p.patient_name);

    printf("Enter Severity (1-Critical, 2-Serious, 3-Normal): ");
    if(scanf("%d", &p.severity) != 1)
    {
        printf("Invalid Severity\n");
        clearInputBuffer();
        return;
    }

    if(p.severity < 1 || p.severity > 3)
    {
        printf("Invalid Severity\n");
        return;
    }

    arrival++;
    p.arrival_no = arrival;

    pos = 0;

    while(pos < count &&
    (queue[pos].severity < p.severity ||
    (queue[pos].severity == p.severity &&
    queue[pos].arrival_no < p.arrival_no)))
    {
        pos++;
    }

    for(i = count; i > pos; i--)
    {
        queue[i] = queue[i-1];
    }

    queue[pos] = p;
    count++;

    printf("Patient added successfully\n");
}

void attendPatient()
{
    int i;

    if(count == 0)
    {
        printf("No patients waiting\n");
        return;
    }

    printf("\nAttending Patient:\n");
    printf("ID: %d\n", queue[0].patient_ID);
    printf("Name: %s\n", queue[0].patient_name);
    printf("Severity: %d\n", queue[0].severity);

    for(i = 0; i < count-1; i++)
    {
        queue[i] = queue[i+1];
    }

    count--;
}

void displayPatients()
{
    int i;

    if(count == 0)
    {
        printf("No patients waiting\n");
        return;
    }

    printf("\nWaiting Patients:\n");
    printf("ID\tName\tSeverity\tArrival\n");

    for(i = 0; i < count; i++)
    {
        printf("%d\t%s\t%d\t\t%d\n",
        queue[i].patient_ID,
        queue[i].patient_name,
        queue[i].severity,
        queue[i].arrival_no);
    }
}

void searchPatient()
{
    int id, found = 0, i;

    if(count == 0)
    {
        printf("No patients waiting\n");
        return;
    }

    printf("Enter Patient ID to search: ");

    if(scanf("%d", &id) != 1)
    {
        printf("Invalid Patient ID\n");
        clearInputBuffer();
        return;
    }

    for(i = 0; i < count; i++)
    {
        if(queue[i].patient_ID == id)
        {
            printf("Patient Found!\n");
            printf("ID: %d\n", queue[i].patient_ID);
            printf("Name: %s\n", queue[i].patient_name);
            printf("Severity: %d\n", queue[i].severity);
            printf("Arrival Number: %d\n", queue[i].arrival_no);

            found = 1;
            break;
        }
    }

    if(found == 0)
    {
        printf("Patient not found\n");
    }
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n--- EMERGENCY ROOM MANAGEMENT ---\n");
        printf("1. Insert Patient\n");
        printf("2. Attend Patient\n");
        printf("3. Display Patients\n");
        printf("4. Search Patient\n");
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
                insertPatient();
                break;

            case 2:
                attendPatient();
                break;

            case 3:
                displayPatients();
                break;

            case 4:
                searchPatient();
                break;

            case 5:
                return 0;

            default:
                printf("Invalid Choice\n");
        }
    }
}
