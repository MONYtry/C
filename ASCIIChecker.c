#include <stdio.h>

int main()
{
    printf("Insert Character: ");
    char input = 'A';
    if (input >= 'A' && input <= 'Z' || input >= 'a' && input <= 'z')
    {
        printf("Valid \n");
    }
    else
        printf("Ungewollter Input! \n");
    
    printf("ASCII-Code: %d \n", input);
    return 0;
}