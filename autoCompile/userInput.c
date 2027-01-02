#include <stdio.h>
#include <stdbool.h>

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