#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef enum
{
    schwierigkeit_easy = 30,
    schwierigkeit_medium = 50,
    schwierigkeit_hard = 100,

} schwierigkeit;

int HIGHSCORE = 99;

void checkHighscore(int currentScore)
{
    if (currentScore >= HIGHSCORE)
        return;

    HIGHSCORE = currentScore;
    printf("\n# NEW HIGHSCORE # \n");
    printf("Neuer Score: %d \n\n", HIGHSCORE);
}

void game(int maxValue)
{
    printf("Guess-My-Number Game\n");
    printf("Choose a number between (1-100)\n\n");

    int guess_number;
    int tries = 0;
    
    char forbiddenInput[] = "\nHey deine Eingabe war Invalide, bitte versuche es erneut!\n";

    int numLowest = 1;

    // Erstellung der Random-Zahl, nutzung der stdlib.h
    // Nach dem % <min-value> + <highest-value>
    int number_random = rand() % maxValue + numLowest;

    bool isGameRunning = true;
    while (isGameRunning)
    {
        printf("Eingabe: ");

        // Überprüfung des Daten-Typen durch das erhalten des Return Values
        if (scanf("%d", &guess_number) != 1)
        {
            int c;
            // Nutzung von getChar() 
            // Es liest die letze Eingabe stück für stück durch, solange es kein Zeilenumbruch oder Ende der Datei ist
            while ((c = getchar()) != '\n' && c != EOF)
            {
                //printf("ASCII-Code: %d \n", c);
            }
            printf("%s", forbiddenInput);
            continue;
        }

        if (guess_number > maxValue || guess_number < numLowest)
        {
            printf("%s", forbiddenInput);
            continue;
        }

        tries++;

        if (number_random == guess_number)
        {
            printf("Du hast Gewonnen! \n \n");
            printf("# Statistiken #   \n");
            printf("Versuche: %d      \n", tries);
            
            isGameRunning = false;

            checkHighscore(tries);
        }
        else if (number_random > guess_number)
            printf("Higher\n");
        else
            printf("Lower\n");
    }
}

int askForRestart()
{
    int newGame = -1;

    printf("Willst du eine neue Runde starten? (0/1) \n\n");
    printf("Eingabe: ");
    scanf("%d", &newGame);
    return newGame;
}

int askForDifficulty()
{
    while (true)
    {
        printf("Wähle deine Schwierigkeits-Stufe aus! \n");
        printf("1. Easy \n 2. Medium \n 3. Hard \n");
        
        int chosen;
        if (scanf("%d", &chosen) != 1)
            continue;
        
        if (chosen == 1)
            return schwierigkeit_easy;
        else if (chosen == 2)
            return schwierigkeit_medium;
        else
            return schwierigkeit_hard;
    }
}

int main()
{
    while (true)
    {
        int maxValue = askForDifficulty();
        game(maxValue);

        if (askForRestart() != 1)
            break;
    }
    return 0;
}
