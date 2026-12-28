#include <stdio.h>
#include <windows.h>
#include <stdbool.h>

int xEnd = 20;
int yEnd = 20;

int xSnake = 0;
int ySnake = 1;

char input = '\0';

void getInput()
{    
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

void moveSnake()
{
    if (input == 'W')
        ySnake--;
    else if (input == 'S')
        ySnake++;
    else if (input == 'D')
        xSnake++;
    else if (input == 'A')
        xSnake--;
}

int checkIfDeath()
{
    if (xSnake >= xEnd)
    {
        printf("\nDu hast Verloren!");
        return -1;
    }
    if (ySnake >= yEnd)
    {
        printf("\nDu hast Verloren!");
        return -1;
    }
    return 0;
}


int main()
{
    char clear[32];
    snprintf(clear, sizeof(clear), "cls");

    xSnake = xEnd / 2;
    int xApple = 2;
    int yApple = 2;
    int score = 0;
    bool doesAppleExists = true;

    while (true)
    {
        getInput();
        moveSnake();
        if (xSnake == xApple && ySnake == yApple)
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
                
                if (checkIfDeath() == -1)
                    return 0;
                if (x == xSnake && y == ySnake)
                {
                    printf("  ");
                    printf("[]");
                }
            }
            printf("\n");
        }

        Sleep(1000 * 1);
        system(clear);

        printf("\n x: %d\n y: %d\n score: %d\n\n", xSnake, ySnake,score);
    }

    return 0;
}
