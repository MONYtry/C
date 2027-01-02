#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

void clearConsole()
{
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");
    if (system(clear) != 0)
        printf("Terminal konnte nicht geleert werden!");
}

int getStringLenght(char toCheck[64])
{
    int length = 0;
    while (true)
    {
        if (toCheck[length] != '\0')
            length++;
        else
            break;
    }
    return length;
}