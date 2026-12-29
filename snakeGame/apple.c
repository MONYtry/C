#include <stdio.h>
#include "snake.h"
#include "apple.h"
#include "score.h"

void collectApple(apple* apple, snake* snake)
{
    if (snake->xSnake == apple->xApple && snake->ySnake == apple->yApple)
    {
        apple->appleExists = false;
        game_score++;
    }
}