#include <stdio.h>

int main()
{
    printf("Insert character: ");
    char input;
    
    // %c steht für Char
    scanf("%c", &input);
    printf("Number: %d \n", input);
    printf("ASCII Character: %c", input);
    return 0;
}