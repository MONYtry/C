#include <stdio.h>
#include <stdlib.h>

void clearConsole()
{
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");
    system(clear);
}