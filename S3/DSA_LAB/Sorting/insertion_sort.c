
#include <stdio.h>

int main()
{
    int n, i, j, key;

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    int arr[n];

    printf("Enter the elements into the array:\n");

    for(i = 0; i < n; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
    }

    for(i = 1; i < n; i++)
    {
        key = arr[i];
        j = i - 1;

        while(j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }

    printf("The sorted array is:\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\n");

    return 0;
}