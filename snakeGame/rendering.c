#include <stdbool.h>
#include <stdio.h>
#include <windows.h>

#include "snake.h"
#include "apple.h"
#include "movment.h"
#include "score.h"

int render()
{
    snake snake = {.xSnake = 10, .ySnake = 10};
    apple apple = {.xApple = 2, .yApple = 2, .appleExists = true};

    char clear[32];
    snprintf(clear, sizeof(clear), "cls");
    
    
    while (true)
    {
        printf("\n x: %d\n y: %d\n score: %d\n\n", snake.xSnake, snake.ySnake, game_score);

        getInput();
        moveSnake(&snake);

        if (checkIfDeath(&snake) == -1)
        {
            system(clear);
            printf("\nDu hast Verloren!");
            return 0;
        }
        // Checks if the snake is eating an apple
        collectApple(&apple, &snake);

        for (int y = 0; y <= yEnd; y++)
        {

            for (int x = 0; x <= xEnd; x++)
            {
                if (x == 0 || x == xEnd)
                    printf("|");
                else if (y == 0 || y == yEnd)
                    printf("--");
                else if (x != 0 && x != xEnd)
                    printf("  ");
                
                if (x == apple.xApple && y == apple.yApple && apple.appleExists)
                    printf("A");

                if (x == snake.xSnake && y == snake.ySnake)
                {
                    printf("  ");
                    for (int j = 1; j <= game_score +1; j++)
                        printf("S");
                }
            }
            printf("\n");
        }

        Sleep(1000 * 1);
        system(clear);
    }
}