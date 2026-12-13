
#include <stdio.h>

int getMax(int arr[], int n)
{
    int max = arr[0];

    for(int i = 1; i < n; i++)
    {
        if(arr[i] > max)
            max = arr[i];
    }

    return max;
}

void countSort(int arr[], int n, long long exp)
{
    int output[50], count[10] = {0};
    int i, digit;

    for(i = 0; i < n; i++)
    {
        digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    for(i = 1; i < 10; i++)
        count[i] += count[i - 1];

    for(i = n - 1; i >= 0; i--)
    {
        digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    for(i = 0; i < n; i++)
        arr[i] = output[i];
}

void radixsort(int arr[], int n)
{
    int max = getMax(arr, n);

    for(long long exp = 1; max / exp > 0; exp *= 10)
        countSort(arr, n, exp);
}

int main()
{
    int arr[50], n, i;

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter the elements:\n");

    for(i = 0; i < n; i++)
    {
        if(scanf("%d", &arr[i]) != 1 || arr[i] < 0)
        {
            printf("Invalid input! Enter non-negative integers only.\n");
            return 1;
        }
    }

    radixsort(arr, n);

    printf("The sorted array is:\n");

    for(i = 0; i < n; i++)
        printf("%d\t", arr[i]);

    printf("\n");

    return 0;
}
