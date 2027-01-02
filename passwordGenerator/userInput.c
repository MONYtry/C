#include <stdbool.h>
#include <stdio.h>

#include "helper.h"
bool askUserForSettings(int *length, bool *useSymbols, bool *useNumbers)
{
    int rawUseSymbols = 0;
    int rawUseNumbers = 0;
    printf("Length: ");
    if (scanf("%i", length) != 1)
    {
        printf("Fehler bei der eingabe!");
        return false;
    }

    clearConsole();

    if (*length <= 0 || *length >= 129)
    {
        printf("Bitte gebe eine andere Zahl ein (1-128)");
        return false;
    }

    printf("Use symbols: ");

    if (scanf("%i", &rawUseSymbols) != 1 || (rawUseSymbols != 1 && rawUseSymbols != 0))
    {
        printf("Hey bitte nehm eine Zahl zwischen 0/1");
        return false;
    }

    if (rawUseSymbols == 1)
        *useSymbols = true;
    else
        *useSymbols = false;

    printf("Use Numbers: ");
    if (scanf("%i", &rawUseNumbers) != 1 || (rawUseNumbers != 1 && rawUseNumbers != 0))
    {
        printf("Bitte Nehme eine Zahl zwischen 0/1");
        return false;   
    }
    if (rawUseNumbers == 1)
        *useNumbers = true;
    else
        *useNumbers = false;

    return true;
}