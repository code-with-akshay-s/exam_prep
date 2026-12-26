
#include <stdio.h>

#define MAX 100
#define SUBJECTS 3

struct student
{
    int roll_no;
    float mark1, mark2, mark3;
    float total;
    float average;
};

void displayHeader()
{
    printf("\n%-12s %-10s %-10s %-10s %-10s %-10s\n",
           "Roll No", "Mark 1", "Mark 2", "Mark 3", "Average", "Total");
}

void displayStudent(struct student s)
{
    printf("%-12d %-10.2f %-10.2f %-10.2f %-10.2f %-10.2f\n",
           s.roll_no, s.mark1, s.mark2, s.mark3, s.average, s.total);
}

int main()
{
    int n, key, found = 0;
    struct student s[MAX], temp;
    float average_threshold;
    int count = 0;

    printf("Enter the number of students (1-%d): ", MAX);

    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
    {
        printf("Invalid number of students.\n");
        return 1;
    }

    printf("\nEnter the student details:\n");

    for (int i = 0; i < n; i++)
    {
        printf("\nStudent %d\n", i + 1);

        printf("Enter Roll Number: ");

        if (scanf("%d", &s[i].roll_no) != 1 || s[i].roll_no <= 0)
        {
            printf("Invalid roll number.\n");
            return 1;
        }

        printf("Enter marks for 3 subjects (0-100): ");

        if (scanf("%f %f %f",
                  &s[i].mark1, &s[i].mark2, &s[i].mark3) != 3 ||
            s[i].mark1 < 0 || s[i].mark1 > 100 ||
            s[i].mark2 < 0 || s[i].mark2 > 100 ||
            s[i].mark3 < 0 || s[i].mark3 > 100)
        {
            printf("Invalid marks. Marks must be between 0 and 100.\n");
            return 1;
        }

        s[i].total = s[i].mark1 + s[i].mark2 + s[i].mark3;
        s[i].average = s[i].total / SUBJECTS;
    }

    printf("\nEnter the average threshold: ");

    if (scanf("%f", &average_threshold) != 1 ||
        average_threshold < 0 || average_threshold > 100)
    {
        printf("Invalid threshold.\n");
        return 1;
    }

    printf("\nStudents with average greater than %.2f:\n",
           average_threshold);

    displayHeader();

    for (int i = 0; i < n; i++)
    {
        if (s[i].average > average_threshold)
        {
            displayStudent(s[i]);
            count++;
        }
    }

    if (count == 0)
    {
        printf("No students found above the specified threshold.\n");
    }

    printf("\nEnter the roll number to search: ");

    if (scanf("%d", &key) != 1)
    {
        printf("Invalid roll number.\n");
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        if (s[i].roll_no == key)
        {
            found = 1;
            printf("\nStudent found:\n");
            displayHeader();
            displayStudent(s[i]);
            break;
        }
    }

    if (!found)
    {
        printf("\nStudent not found.\n");
    }

    // Bubble Sort: Descending order of total marks
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (s[j].total < s[j + 1].total)
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }

    printf("\nStudents sorted by total marks (Descending):\n");

    displayHeader();

    for (int i = 0; i < n; i++)
    {
        displayStudent(s[i]);
    }

    return 0;
}
