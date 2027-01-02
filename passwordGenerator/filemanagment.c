#include <stdio.h>

#include "settings.h"

void addPassword(char* password)
{
    FILE *filePointer;
    filePointer = fopen("password.txt", "a");
    
    fprintf(filePointer, "\n%s: %s", settings.name, password);
    fclose(filePointer);
}