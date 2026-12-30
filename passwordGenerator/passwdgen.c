#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void clearConsole()
{
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");
    system(clear);
}



bool askUserForSettings(int* length)
{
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

    return true;
}

void generatePassword(char* password, int length)
{
    for (int i = 0; i < length; i++)
    {
        int choice = rand() % 4 + 0;
        if (choice == 3)
        {
            int symbol = rand() % 14 + 0;
            password[i] = symbol + 33;
        }
        else if (choice == 2)
        {
            int alphabet = rand() % 26 + 0;
            password[i] = alphabet + 65;
        }
        else if (choice == 1)
        {
            int number = rand() % 9 + 0;
            password[i] = number + 48;
        }
        else if (choice == 0)
        {
            int alphabet = rand() % 26 + 0;
            password[i] = alphabet + 97;
        }   
    }

}

int main()
{
    printf("## Password-Generator ##\n\n");
    
    int length = 0;

    if (!askUserForSettings(&length))
	return 0;
    
    // Erstellung eines Pointers
    // Reserviert Speicher mit malloc
    // lengt + 1 weil es den userinput nimmt +1 für nullterminator \0
    // * die größe des Datentypens
    char *password = malloc((length + 1) * sizeof(char));
    if (password == NULL)
    {
        printf("Memory allocation failed \n");
        return 1;
    }
    
    generatePassword(password,length);
    
    password[length] = '\0';

    printf("Settings: \n\n");
    printf("Length: %i\n", length);
    printf("Password: %s", password);

    free(password);
    return 0;
}
