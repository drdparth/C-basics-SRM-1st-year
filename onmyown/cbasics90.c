#include <stdio.h>

int main()
{
    int i, j;

    printf("  1 2 3 4 5 6\n");

    for(i = 0; i < 6; i++)
    {
        printf("%d ", i + 1);

        for(j = 0; j < 6; j++)
        {
            if(i + j == 5)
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