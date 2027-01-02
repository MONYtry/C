#include <stdio.h>
#include <string.h>

#include "settings.h"

void addPassword(char* password)
{
    FILE *filePointer;
    filePointer = fopen("password.txt", "a");
    
    fprintf(filePointer, "\n%s: %s", settings.name, password);
    fclose(filePointer);
}

bool searchPassword(char search[32])
{
    char line[1024];

    FILE *filePointer;
    filePointer = fopen("password.txt", "r");
    if (filePointer == NULL)
    {
        printf("File couldn't be found!");
        return false;
    }

    printf("Searching %s... \n", search);

    // Goes trough every line
    while (fgets(line, sizeof(line), filePointer))
    {
        // Searches in the current line with an keyword (search)
        if (strstr(line, search) != NULL)
        {
            printf("Found!\n%s", line);
            return true;
        }
    }
    return false;
}