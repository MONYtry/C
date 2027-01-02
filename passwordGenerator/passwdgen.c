#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#include "userInput.h"
#include "settings.h"
#include "generate.h"
#include "helper.h"

int main()
{
    
    printf("## Password-Generator ##\n\n");
    
    if (!askUserForSettings(&settings.length, &settings.useSymbols, &settings.useNumbers))
	    return 0;
    
    // Erstellung eines Pointers
    // Reserviert Speicher mit malloc
    // lengt + 1 weil es den userinput nimmt +1 für nullterminator \0
    // * die größe des Datentypens
    char *password = malloc((settings.length + 1) * sizeof(char));
    if (password == NULL)
    {
        printf("Memory allocation failed \n");
        return 1;
    }
    srand(time(NULL));
    generatePassword(password, &settings);

    password[settings.length] = '\0';
    
    clearConsole();
    
    printf("Settings:\n\n");
    printf("Length: %d\n", settings.length);
    printf("Alphabet: %s\n", settings.useAlphabet ? "Yes" : "No");
    printf("Numbers: %s\n", settings.useNumbers ? "Yes" : "No");
    printf("Symbols: %s\n\n\n", settings.useSymbols ? "Yes" : "No");

    printf("Password: %s", password);

    free(password);
    password = NULL;
    return 0;
}
