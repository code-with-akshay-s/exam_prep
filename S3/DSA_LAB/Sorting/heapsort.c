#include <stdio.h>

void adjust(int a[], int root, int n)
{
    int temp = a[root];
    int child = 2 * root;

    while(child <= n)
    {
        if(child < n && a[child] < a[child + 1])
            child++;

        if(temp >= a[child])
            break;

        a[child / 2] = a[child];
        child = 2 * child;
    }

    a[child / 2] = temp;
}

void heapsort(int a[], int n)
{
    int i, temp;

    for(i = n / 2; i >= 1; i--)
        adjust(a, i, n);

    for(i = n - 1; i >= 1; i--)
    {
        temp = a[1];
        a[1] = a[i + 1];
        a[i + 1] = temp;

        adjust(a, 1, i);
    }
}

int main()
{
    int a[51], n, i;

    printf("Enter the number of elements: ");

    if(scanf("%d", &n) != 1 || n < 1 || n > 50)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    printf("Enter the elements:\n");

    for(i = 1; i <= n; i++)
    {
        if(scanf("%d", &a[i]) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }
    }

    heapsort(a, n);

    printf("The sorted array is:\n");

    for(i = 1; i <= n; i++)
        printf("%d\t", a[i]);

    printf("\n");

    return 0;
}