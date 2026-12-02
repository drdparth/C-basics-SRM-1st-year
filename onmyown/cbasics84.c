#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], temp;
    int i, j, length, start;

    printf("Enter a sentence: ");
    scanf(" %s", str);

    length = strlen(str);

    // Step 1: Convert to lowercase
    for(i = 0; i < length; i++)
    {
        if(str[i] >= 'A' && str[i] <= 'Z')
        {
            str[i] = str[i] + 32;
        }
    }

    // Step 2: Reverse the entire string
    for(i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    // Step 3: Reverse each word
    start = 0;

    for(i = 0; i <= length; i++)
    {
        if(str[i] == ' ' || str[i] == '\0')
        {
            for(j = start; j < (start + i) / 2; j++)
            {
                temp = str[j];
                str[j] = str[start + i - 1 - j];
                str[start + i - 1 - j] = temp;
            }

            start = i + 1;
        }
    }

    printf("Modified string: %s", str);

    return 0;
}