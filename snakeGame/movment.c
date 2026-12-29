#include <stdio.h>
#include <windows.h>

#include "snake.h"

char input = '\0';

void moveSnake(snake *snake)
{
    if (input == 'W')
        snake->ySnake--;
    else if (input == 'S')
        snake->ySnake++;
    else if (input == 'D')
        snake->xSnake++;
    else if (input == 'A')
        snake->xSnake--;
}

void getInput()
{
    if (input == '\0')
        printf("Press any key to start!\n\n");
        
    if (GetAsyncKeyState('D') & 0x8000)
    {
        if (input == 'D')
            return;
        input = 'D';
    }
    if (GetAsyncKeyState('A') & 0x8000)
    {
        if (input == 'A')
            return;
        input = 'A';
    }
    else if (GetAsyncKeyState('S') & 0x8000)
    {
        if (input == 'S')
            return;
        input = 'S';
    }
    else if (GetAsyncKeyState('W') & 0x8000)
    {
        if (input == 'W')
            return;
        input = 'W';
    }
}

int checkIfDeath(snake *snake)
{
    // Nutzung von -> um den Wert innerhalb des Structs über den Pointer zu lesen
    if (snake->xSnake > xEnd -1 || snake->xSnake < 1)
    {
        printf("\nDu hast Verloren!");
        return -1;
    }
    if (snake->ySnake > yEnd -1 || snake->ySnake < 1)
    {
        printf("\nDu hast Verloren!");
        return -1;
    }
    return 0;
}