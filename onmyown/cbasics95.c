#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{
    char name[50], dob[20];
    char password[100] = "", masked[100];
    int i, len;

    // Read name and DOB
    printf("Enter first name: ");
    scanf("%49s", name);

    printf("Enter DOB (DDMMYYYY): ");
    scanf("%19s", dob);

    // Convert first 2 characters to lowercase
    for(i = 0; i < 2 && name[i] != '\0'; i++)
        name[i] = tolower(name[i]);

    // Generate password
    strncat(password, name, 2);
    strncat(password, dob + strlen(dob) - 4, 4);
    strcat(password, "@");

    // Convert first 2 characters to uppercase
    for(i = 0; i < 2 && name[i] != '\0'; i++)
        name[i] = toupper(name[i]);

    strncat(password, name, 2);

    printf("\nPassword: %s", password);

    // Display length
    len = strlen(password);
    printf("\nPassword Length: %d", len);

    // Create masked password
    strcpy(masked, password);

    for(i = 0; i < len; i++)
    {
        if(masked[i] != '@' && i < len - 2)
            masked[i] = '*';
    }

    printf("\nMasked Password: %s", masked);

    return 0;
}