#include <stdio.h>

int main()
{
    printf("Enter the size of the table (1-10): ");
    
    int size;
    scanf("%d", &size);
    
    if (size < 1 || size >= 11)
    {
        printf("Hey deine Eingabe ist unerlaubt!");
        return 0;
    }

    // Y-ACHSE
    for (int y = -1; y <= size; y++)
    {
        if (y == -1)
        {
            printf("   x |");
            // X - ACHSE
            for (int x = 1; x <= size; x++)
                printf("%4i", x);
        }
        else if (y == 0)
        {
            // DESIGN DER TABELLE
            printf("\n-----+");
            for (int j = 1; j <= size; j++)
                printf("----");
        }
        else
        {
            if (y >= 10)
                printf("\n  %d |", y);
            else
                printf("\n   %d |", y);
 
            for (int fakeX = 1; fakeX <= size; fakeX++)
            {
                int value = fakeX * y;
                printf("%4i", value);
            }
        }
    }
    return 0;
}  