
#include <stdbool.h>
#include <stdlib.h>
#include "settings.h"

void generatePassword(char *password, settingsStruct *settings)
{
    for (int i = 0; i < settings->length; i++)
    {
        int choice = rand() % 4 + 0;
        switch (choice)
        {
            case 3:
                if (settings->useSymbols == false)
                {
                    i--;
                    continue;
                }
                int symbol = rand() % 14 + 0;
                password[i] = symbol + 33;
            break;

            case 2:
                int alphabetLarge = rand() % 26 + 0;
                password[i] = alphabetLarge + 65;
            break;

            case 1:
                if (settings->useNumbers == 0)
                {
                    i--;
                    continue;
                }
                int number = rand() % 9 + 0;
                password[i] = number + 48;
            break;

            case 0:
                int alphabetSmall = rand() % 26 + 0;
                password[i] = alphabetSmall + 97;
            break;
        }
    }
}