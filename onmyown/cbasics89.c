
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 0; i < 9; i++)
    {
        for(j = 0; j < 9; j++)
        {
            if(i + j == 8)
                printf("B ");
            else if(i == j)
                printf("I ");
            else
                printf("D ");
        }

        printf("\n");
    }

    return 0;
}
