#include <stdio.h>

int main()
{
    int n, i, j;

    printf("Enter grid size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(i + j == n - 1)
                printf("X ");
            else if(i == j)
                printf("A ");
            else
                printf("S ");
        }
        printf("\n");
    }

    return 0;
}