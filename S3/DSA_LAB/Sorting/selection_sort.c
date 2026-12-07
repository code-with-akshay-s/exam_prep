
#include <stdio.h>

int main()
{
    int n, i, j, min, temp;

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n <= 0 || n > 100)
    {
        printf("Invalid number of elements!\n");
        return 0;
    }

    int arr[100];

    printf("Enter the elements into the array:\n");

    for(i = 0; i < n; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input!\n");
            return 0;
        }
    }

    // Selection Sort
    for(i = 0; i < n - 1; i++)
    {
        min = i;

        for(j = i + 1; j < n; j++)
        {
            if(arr[j] < arr[min])
                min = j;
        }

        temp = arr[i];
        arr[i] = arr[min];
        arr[min] = temp;
    }

    printf("The sorted array is:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\n");

    return 0;
}