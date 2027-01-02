#include <stdio.h>
#include <stdbool.h>

#include "helper.h"

bool isValidFilename(char filename[])
{
    int length = getStringLenght(filename);
    for (int i = 0; i < length; i++)
    {
        if (filename[i] >= 'A' && filename[i] <= 'Z' || filename[i] >= 'a' && filename[i] <= 'z')
            continue;
        else
        {
            printf("Hey deine Eingabe hat unerlaubte Zeichen enthalten, bitte nutze nur Alphabetische-Zahlen!");
            return false;
        }
    }
    return true;
}
