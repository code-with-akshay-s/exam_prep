
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[20][3], b[20][3], result[40][3];
    int k = 1;

    // Read first matrix
    printf("Enter rows, columns and non-zero values of first matrix:\n");

    if(scanf("%d%d%d", &a[0][0], &a[0][1], &a[0][2]) != 3)
    {
        printf("Invalid input!\n");
        return 0;
    }

    if(a[0][0] <= 0 || a[0][1] <= 0 ||
       a[0][2] < 0 || a[0][2] > 19)
    {
        printf("Invalid matrix dimensions or non-zero count!\n");
        return 0;
    }

    printf("Enter 3-tuple representation of first matrix:\n");

    for(int i = 1; i <= a[0][2]; i++)
    {
        if(scanf("%d%d%d", &a[i][0], &a[i][1], &a[i][2]) != 3)
        {
            printf("Invalid input!\n");
            return 0;
        }

        if(a[i][0] < 0 || a[i][0] >= a[0][0] ||
           a[i][1] < 0 || a[i][1] >= a[0][1])
        {
            printf("Invalid row or column index!\n");
            return 0;
        }
    }

    // Read second matrix
    printf("Enter rows, columns and non-zero values of second matrix:\n");

    if(scanf("%d%d%d", &b[0][0], &b[0][1], &b[0][2]) != 3)
    {
        printf("Invalid input!\n");
        return 0;
    }

    if(b[0][0] <= 0 || b[0][1] <= 0 ||
       b[0][2] < 0 || b[0][2] > 19)
    {
        printf("Invalid matrix dimensions or non-zero count!\n");
        return 0;
    }

    printf("Enter 3-tuple representation of second matrix:\n");

    for(int i = 1; i <= b[0][2]; i++)
    {
        if(scanf("%d%d%d", &b[i][0], &b[i][1], &b[i][2]) != 3)
        {
            printf("Invalid input!\n");
            return 0;
        }

        if(b[i][0] < 0 || b[i][0] >= b[0][0] ||
           b[i][1] < 0 || b[i][1] >= b[0][1])
        {
            printf("Invalid row or column index!\n");
            return 0;
        }
    }

    // Check matrix dimensions
    if(a[0][0] != b[0][0] || a[0][1] != b[0][1])
    {
        printf("Addition not possible!\n");
        return 0;
    }

    // Set result header
    result[0][0] = a[0][0];
    result[0][1] = a[0][1];

    int i = 1, j = 1;

    // Add corresponding non-zero elements
    while(i <= a[0][2] && j <= b[0][2])
    {
        if(a[i][0] == b[j][0] && a[i][1] == b[j][1])
        {
            int sum = a[i][2] + b[j][2];

            if(sum != 0)
            {
                result[k][0] = a[i][0];
                result[k][1] = a[i][1];
                result[k][2] = sum;
                k++;
            }

            i++;
            j++;
        }

        else if(a[i][0] < b[j][0] ||
               (a[i][0] == b[j][0] && a[i][1] < b[j][1]))
        {
            result[k][0] = a[i][0];
            result[k][1] = a[i][1];
            result[k][2] = a[i][2];
            k++;
            i++;
        }

        else
        {
            result[k][0] = b[j][0];
            result[k][1] = b[j][1];
            result[k][2] = b[j][2];
            k++;
            j++;
        }
    }

    // Copy remaining elements of first matrix
    while(i <= a[0][2])
    {
        result[k][0] = a[i][0];
        result[k][1] = a[i][1];
        result[k][2] = a[i][2];
        k++;
        i++;
    }

    // Copy remaining elements of second matrix
    while(j <= b[0][2])
    {
        result[k][0] = b[j][0];
        result[k][1] = b[j][1];
        result[k][2] = b[j][2];
        k++;
        j++;
    }

    // Set number of non-zero elements
    result[0][2] = k - 1;

    printf("\nThe final added matrix is:\n");

    for(int i = 0; i <= result[0][2]; i++)
    {
        printf("%d\t%d\t%d\n",
               result[i][0], result[i][1], result[i][2]);
    }

    return 0;
}