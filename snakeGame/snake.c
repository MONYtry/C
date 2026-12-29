#include <stdio.h>
#include <windows.h>
#include <stdbool.h>

#include "movment.h"
#include "snake.h"

int main()
{
    snake snake;
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");

    snake.xSnake = xEnd / 2;
    int xApple = 2;
    int yApple = 2;
    int score = 0;
    bool doesAppleExists = true;

    while (true)
    {
        getInput();
        moveSnake(&snake);
        if (snake.xSnake == xApple && snake.ySnake == yApple)
        {
            doesAppleExists = false;
            score++;
        }
        for (int y = 0; y <= yEnd; y++)
        {
            
            for (int x = 0; x <= xEnd; x++)
            {
                if (y == 0 || y == yEnd)
                    printf("--");
                else if (x != 0 && x != xEnd)
                    printf("  ");
                if (x == 0 || x == xEnd)
                    printf("|");
                if (x == xApple && y == yApple && doesAppleExists)
                    printf("A");
                
                if (checkIfDeath(&snake) == -1)
                {
                    system(clear);
                    printf("\nDu hast Verloren!");
                    return 0;
                }

                if (x == snake.xSnake && y == snake.ySnake)
                {
                    printf("  ");
                    printf("[]");
                }
            }
            printf("\n");
        }

        Sleep(1000 * 1);
        system(clear);

        printf("\n x: %d\n y: %d\n score: %d\n\n", snake.xSnake, snake.ySnake, score);
    }

    return 0;
}
