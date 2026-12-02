#include <stdio.h>

int main()
{
    int a[3][3], t[3][3], sum[3][3];
    int i, j;

    printf("Enter 3 x 3 matrix elements:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Find transpose
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            t[j][i] = a[i][j];
        }
    }

    // Add original matrix and transpose
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            sum[i][j] = a[i][j] + t[i][j];
        }
    }

    printf("\nSum of matrix and transpose:\n");

    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}