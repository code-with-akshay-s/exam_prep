
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a[20][3], b[20][3], k = 1;

    printf("Enter the number of rows, columns and non-zero values: ");
    scanf("%d %d %d", &a[0][0], &a[0][1], &a[0][2]);

    if(a[0][0] < 0 || a[0][1] < 0 || a[0][2] < 0 ||
       a[0][2] > 19)
    {
        printf("Invalid matrix dimensions or non-zero count!\n");
        return 0;
    }

    printf("Enter the 3-tuple representation:\n");

    for(int i = 1; i <= a[0][2]; i++)
    {
        scanf("%d %d %d", &a[i][0], &a[i][1], &a[i][2]);

        if(a[i][0] < 0 || a[i][0] >= a[0][0] ||
           a[i][1] < 0 || a[i][1] >= a[0][1])
        {
            printf("Invalid row or column index!\n");
            return 0;
        }
    }

    // Display original 3-tuple representation
    printf("The original matrix is:\n");

    for(int i = 0; i <= a[0][2]; i++)
    {
        printf("%d\t%d\t%d\n", a[i][0], a[i][1], a[i][2]);
    }

    // Set transpose header
    b[0][0] = a[0][1];
    b[0][1] = a[0][0];
    b[0][2] = a[0][2];

    // Generate transpose
    for(int i = 0; i < a[0][1]; i++)
    {
        for(int j = 1; j <= a[0][2]; j++)
        {
            if(a[j][1] == i)
            {
                b[k][0] = a[j][1];
                b[k][1] = a[j][0];
                b[k][2] = a[j][2];
                k++;
            }
        }
    }

    // Display transposed 3-tuple representation
    printf("The transpose is:\n");

    for(int i = 0; i <= b[0][2]; i++)
    {
        printf("%d\t%d\t%d\n", b[i][0], b[i][1], b[i][2]);
    }

    return 0;
}