#include <stdbool.h>
#include <stdio.h>

#include "helper.h"
#include "settings.h"

bool askUserForSettings(settingsStruct *settings)
{
    int rawUseSymbols = 0;
    int rawUseNumbers = 0;
    
    printf("Length: ");
    if (scanf("%i", &settings->length) != 1)
    {
        printf("Error while getting the length!");
        return false;
    }

    clearConsole();

    if (settings->length <= 0 || settings->length >= 129)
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
        settings->useSymbols = true;
    else
        settings->useSymbols = false;

    printf("Use Numbers: ");
    if (scanf("%i", &rawUseNumbers) != 1 || (rawUseNumbers != 1 && rawUseNumbers != 0))
    {
        printf("Bitte Nehme eine Zahl zwischen 0/1");
        return false;   
    }
    if (rawUseNumbers == 1)
        settings->useNumbers = true;
    else
        settings->useNumbers = false;
    
    printf("Name des Passworts: ");
    scanf(" %31s", &settings->name);
    
    return true;
}