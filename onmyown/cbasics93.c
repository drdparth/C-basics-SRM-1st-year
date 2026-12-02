#include <stdio.h>
#include <string.h>

int main()
{
    char lname[50], dept[30];
    char email[100] = "", masked[100];
    int i, len;

    printf("Enter last name: ");
    scanf("%49s", lname);

    printf("Enter department code: ");
    scanf("%29s", dept);

    // Convert last name to lowercase
    for(i = 0; lname[i] != '\0'; i++)
    {
        if(lname[i] >= 'A' && lname[i] <= 'Z')
            lname[i] = lname[i] + 32;
    }

    // Convert department to lowercase
    for(i = 0; dept[i] != '\0'; i++)
    {
        if(dept[i] >= 'A' && dept[i] <= 'Z')
            dept[i] = dept[i] + 32;
    }

    // Generate email
    strncat(email, lname, 4);
    strcat(email, ".");
    strcat(email, dept);
    strcat(email, "@srm.edu.in");

    printf("\nEmail ID: %s", email);

    // Find length
    len = strlen(email);
    printf("\nEmail Length: %d", len);

    // Mask email
    strcpy(masked, email);

    for(i = 1; masked[i] != '@'; i++)
        masked[i] = '*';

    printf("\nMasked Email: %s", masked);

    return 0;
}