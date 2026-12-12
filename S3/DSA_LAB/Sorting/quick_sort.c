
#include <stdio.h>

void quicksort(int a[], int low, int high)
{
    int i, j, pivot, temp;

    if(low < high)
    {
        pivot = a[low];
        i = low;
        j = high;

        while(i < j)
        {
            while(a[i] <= pivot && i < high)
                i++;

            while(a[j] > pivot)
                j--;

            if(i < j)
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        temp = a[low];
        a[low] = a[j];
        a[j] = temp;

        quicksort(a, low, j - 1);
        quicksort(a, j + 1, high);
    }
}

int main()
{
    int a[50], n, i;

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter the elements:\n");

    for(i = 0; i < n; i++)
    {
        if(scanf("%d", &a[i]) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
    }

    quicksort(a, 0, n - 1);

    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\n");

    return 0;
}
