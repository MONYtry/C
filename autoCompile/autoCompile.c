#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

#include "helper.h"
#include "validateFile.h"
#include "userInput.h"




int main()
{
    printf("## AUTO-COMPILE (C)## \n\n");
    printf("*Hinweis: Datei-Endung wird automatisch gesetzt (.c)");

    printf("Datei welche Kompiliert werden soll: ");

    // Erstellt Variablen
    // Das nutzen von [zahl] gibt an wieviele Byte-Speicher freigehalten werden sollen
    char fileName[64];
    char command[128];
    char launchCommand[68];
    
    // Liest nur die ersten 63 Bytes weil der nullTerminierungsByte nicht mitgelesen werden soll (\0)
    scanf("%63s", fileName);

    if (isValidFilename(fileName) == false)
        return 0;

    int autoLaunch = askForAutoLaunch();

    // Setzt den String-Wert in Command 
    // Ansonsten normale nutzung des Print-Verhaltens
    // snprintf(Wohin, buffer_Size,"command", normales replacement)
    snprintf(command, sizeof(command), "clang -o %s.exe %s.c", fileName, fileName);
    if (system(command) != 0)
    {
        printf("Es ist ein Fehler aufgetreten!");
        return 1;
    }

    clearConsole();
    printf("Erfolgreich Kompiliert %s.exe \n\n", fileName);

    snprintf(launchCommand, sizeof(launchCommand), "%s.exe",fileName);
    if (autoLaunch == 1)
    {
        clearConsole();
        printf("## Datei %s.exe ## \n\n", fileName);
        system(launchCommand);
    }
    return 0;
}


