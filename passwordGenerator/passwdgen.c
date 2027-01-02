#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#include "userInput.h"
#include "settings.h"
#include "generate.h"
#include "helper.h"
#include "filemanagment.h"

bool searchPassword(char search[])
{
    char line[1024];

    FILE *filePointer;
    filePointer = fopen("password.txt", "r");

    printf("Searching %s... \n", search);

    // Goes trough every line
    while (fgets(line, sizeof(line), filePointer))
    {
        // Searches in the current line with an keyword (search)
        if (strstr(line, search) != NULL)
        {
            printf("Found!\n%s",line);
            return true;
        }
            
    }
    return false;
}

void password()
{
    printf("## Password-Generator ##\n\n");

    if (!askUserForSettings(&settings))
        return;

    // Creation of a Pointer
    // reserved Memory with malloc
    // length + 1 because it takes the userInput and adds the nullTerminator (\0)  
    // * multiply the size of the DataType
    char *password = malloc((settings.length + 1) * sizeof(char));
    if (password == NULL)
    {
        printf("Memory allocation failed \n");
        return;
    }

    // Seeds the random generation via. Time
    srand(time(NULL));
    if (searchPassword(settings.name))
    {
        printf("Password already inuse!");
        return;
    }
    generatePassword(password, &settings);

    password[settings.length] = '\0';

    clearConsole();

    printf("Settings:\n\n");
    printf("Length: %d\n", settings.length);
    printf("Alphabet: %s\n", settings.useAlphabet ? "Yes" : "No");
    printf("Numbers: %s\n", settings.useNumbers ? "Yes" : "No");
    printf("Symbols: %s\n\n\n", settings.useSymbols ? "Yes" : "No");

    printf("Password: %s", password);

    // Adds the generated password to the list
    addPassword(password);

    free(password);
    password = NULL;
}



int main()
{
    printf(
        "1. Generate Password\n"
        "2. Search for Password\n"
        "3. Exit\n\nInput: ");
    
    int choice = 0;
    if (scanf("%i", &choice) !=1)
    {
        printf("Please make sure to only use numbers!");
        return 1; 
    }

    clearConsole();
    
    switch (choice)
    {
        case 1:
            password();
        break;

        case 2: 
            char search[] = "";
            scanf("%s", &search);

            searchPassword(search);
        break;

        case 3:
            printf("Exiting..");
            return 0;
    }
    
}