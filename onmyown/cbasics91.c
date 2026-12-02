#include <stdio.h>

int main()
{
    int i, j;

    for(i = 0; i < 7; i++)
    {
        for(j = 0; j < 7; j++)
        {
            if(i + j == 6)
                printf("X ");
            else if(i == j)
                printf("A ");
            else if(i == 0 || i == 6 || j == 0 || j == 6)
                printf("O ");
            else
                printf("I ");
        }
        printf("\n");
    }

    return 0;
}