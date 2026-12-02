#include <stdio.h>
#include <string.h>

int main()
{
    char name[50], roll[30];
    char code[100] = "", masked[100];
    int i, len;

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter roll number: ");
    scanf("%29s", roll);

    // Convert first 2 characters to uppercase
    for(i = 0; i < 2 && name[i] != '\0'; i++)
    {
        if(name[i] >= 'a' && name[i] <= 'z')
            name[i] = name[i] - 32;
    }

    // Build short code
    strncat(code, name, 2);
    strcat(code, "-");

    // Add middle 4 characters of roll number
    strncat(code, roll + (strlen(roll) - 4) / 2, 4);

    printf("\nShort Code: %s", code);

    // Display length
    len = strlen(code);
    printf("\nLength: %d", len);

    // Create masked version
    strcpy(masked, code);

    len = strlen(masked);

    for(i = 2; i < len - 2; i++)
        masked[i] = '#';

    printf("\nMasked Code: %s", masked);

    return 0;
}