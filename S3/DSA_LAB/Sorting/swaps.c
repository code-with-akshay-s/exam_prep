#include <stdio.h>

int insertionShifts = 0;
int radixMovements = 0;
int quickSwaps = 0;

/* Insertion Sort */
void insertionSort(int a[], int n)
{
    for(int i = 1; i < n; i++)
    {
        int j = i - 1;
        int next = a[i];

        while(j >= 0 && a[j] > next)
        {
            a[j + 1] = a[j];
            insertionShifts++;
            j--;
        }

        a[j + 1] = next;
    }
}

/* Find Maximum Element */
int getMax(int a[], int n)
{
    int max = a[0];

    for(int i = 1; i < n; i++)
        if(a[i] > max)
            max = a[i];

    return max;
}

/* Counting Sort for Radix Sort */
void countSort(int a[], int n, long long exp)
{
    int output[100], count[10] = {0};

    for(int i = 0; i < n; i++)
    {
        int digit = (a[i] / exp) % 10;
        count[digit]++;
    }

    for(int i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for(int i = n - 1; i >= 0; i--)
    {
        int digit = (a[i] / exp) % 10;
        output[count[digit] - 1] = a[i];
        count[digit]--;
    }

    for(int i = 0; i < n; i++)
    {
        a[i] = output[i];
        radixMovements++;
    }
}

/* Radix Sort */
void radixSort(int a[], int n)
{
    int max = getMax(a, n);

    for(long long exp = 1; max / exp > 0; exp *= 10)
        countSort(a, n, exp);
}

/* Quick Sort */
void quickSort(int a[], int low, int high)
{
    int pivot, i, j, temp;

    if(low < high)
    {
        pivot = a[low];
        i = low;
        j = high;

        while(i < j)
        {
            while(i < high && a[i] <= pivot)
                i++;

            while(a[j] > pivot)
                j--;

            if(i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
                quickSwaps++;
            }
        }

        if(low != j)
        {
            temp = a[low];
            a[low] = a[j];
            a[j] = temp;
            quickSwaps++;
        }

        quickSort(a, low, j - 1);
        quickSort(a, j + 1, high);
    }
}

/* Display Array */
void display(int a[], int n)
{
    for(int i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\n");
}

/* Main Function */
int main()
{
    int n, a[100], b[100], c[100];

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Invalid number of elements!\n");
        return 1;
    }

    printf("Enter the elements:\n");

    for(int i = 0; i < n; i++)
    {
        if(scanf("%d", &a[i]) != 1 || a[i] < 0)
        {
            printf("Enter non-negative integers only!\n");
            return 1;
        }

        b[i] = a[i];
        c[i] = a[i];
    }

    insertionSort(a, n);
    radixSort(b, n);
    quickSort(c, 0, n - 1);

    printf("\nInsertion Sort:\n");
    display(a, n);

    printf("\nRadix Sort:\n");
    display(b, n);

    printf("\nQuick Sort:\n");
    display(c, n);

    printf("\nNumber of operations:\n");
    printf("Insertion Sort shifts = %d\n", insertionShifts);
    printf("Radix Sort movements = %d\n", radixMovements);
    printf("Quick Sort swaps = %d\n", quickSwaps);

    return 0;
}