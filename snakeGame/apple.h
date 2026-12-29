#ifndef APPLE_H
#define APPLE_H

#include <stdbool.h>
#include "snake.h"

typedef struct
{
    int xApple;
    int yApple;
    bool appleExists;
} apple;

void collectApple(apple *apple, snake *snake);
void respawnApple(apple *apple);

#endif