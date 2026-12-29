#include <stdlib.h>
#include "snake.h"
#include "apple.h"
#include "score.h"

void collectApple(apple* apple, snake* snake)
{
    if (snake->xSnake == apple->xApple && snake->ySnake == apple->yApple)
    {
        apple->appleExists = false;
        game_score++;

        respawnApple(apple);
    }
}

void respawnApple(apple* apple)
{
    int x = rand() % 10 + 1;
    int y = rand() %10 + 1;

    apple->appleExists = true;
    apple->xApple = x;
    apple->yApple = y;
}