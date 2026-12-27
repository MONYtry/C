#include <stdio.h>
#include <string.h>
#include <stdbool.h>

// *int defines that the awaited type is an pointer
void calculate(int *firstNum, int *secNum, char operator[], int *result)
{
    while (true)
    {
        // Using *firstNum will result in giving me the value instead of the memory adress
        if (strcmp(operator, "add") == 0)
        {
            *result = *firstNum + *secNum;
            break;
        }

        else if (strcmp(operator, "mul") == 0)
        {
            *result = *firstNum * *secNum;
            break;
        }
        else
        {
            printf("Bitte halte dich an die Angaben (add,mul)");
            scanf("%31s", operator);
        }
    }
}

int main()
{
    int firstNum;
    int secNum;

    char operator[32];

    printf("## Calculator ## \n\n");
    
    printf("Was soll getan werden? (add,mul)");
    scanf("%31s", &operator);
    
    printf("Eingabe: ");
    scanf("%d %d", &firstNum, &secNum);
    
    int result;
    calculate(&firstNum, &secNum, operator, &result);
   
    printf("Dein Ergebnis lautet: %d", result);
    
    return 0;
}
