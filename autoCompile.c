#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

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

void clearConsole()
{
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");
    if (system(clear) != 0)
        printf("Terminal konnte nicht geleert werden!");
}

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

int askForAutoLaunch()
{
    while (true)
    {
        int eingabe;
        printf("Soll die Datei automatisch gestartet werden? \n");

        printf("Eingabe: ");
        scanf("%i", &eingabe);
        
        if (eingabe != 1 && eingabe != 0)
        {
            printf("Deine Eingabe war falsch, erneuter versuch \n\n");
            continue;
        }   
        return eingabe;
    }
}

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


