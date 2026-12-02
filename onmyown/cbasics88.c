
#include <stdio.h>

int main()
{
    int i, j;

    for(i = 0; i < 8; i++)
    {
        for(j = 0; j < 8; j++)
        {
            if(i + j == 7)
                printf("R ");
            else if(i == j)
                printf("C ");
            else if(i == 0 || i == 7 || j == 0 || j == 7)
                printf("E ");
            else
                printf("P ");
        }

        printf("\n");
    }

    return 0;
}
