
#include <stdio.h>

int a[50], b[50];

void merge(int low, int mid, int high)
{
    int i, j, k;

    i = low;
    j = mid + 1;
    k = low;

    while(i <= mid && j <= high)
    {
        if(a[i] <= a[j])
            b[k++] = a[i++];
        else
            b[k++] = a[j++];
    }

    while(i <= mid)
        b[k++] = a[i++];

    while(j <= high)
        b[k++] = a[j++];

    for(i = low; i <= high; i++)
        a[i] = b[i];
}

void mergesort(int low, int high)
{
    int mid;

    if(low < high)
    {
        mid = low + (high - low) / 2;

        mergesort(low, mid);
        mergesort(mid + 1, high);

        merge(low, mid, high);
    }
}

int main()
{
    int n, i;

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

    mergesort(0, n - 1);

    printf("Sorted array:\n");

    for(i = 0; i < n; i++)
        printf("%d\t", a[i]);

    printf("\n");

    return 0;
}