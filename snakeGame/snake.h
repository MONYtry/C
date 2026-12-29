#ifndef SNAKE_H // Überprüft ob es nicht existiert 
#define SNAKE_H // Erstellt Definition

typedef struct
{
    int xSnake;
    int ySnake;
} snake;

typedef enum
{
    xStart = 0,
    yStart = 0,
    yEnd = 20,
    xEnd = 20
} borders;


#endif // Beendet das Include