#include <stdio.h>

typedef struct
{
    int x;
    int y;
} cube;

typedef struct
{
    int x_MittelPunkt;
    int y_MittelPunkt;
} circle;

cube calculateCorners(int x, int y)
{
    cube coords;
    circle mittelPunkt = {7, 6};

    int radius = 5;

    coords.x = mittelPunkt.x_MittelPunkt + radius * x;
    coords.y = mittelPunkt.y_MittelPunkt + radius * y;
    return coords;
}

int main()
{
    cube BR = calculateCorners(1,-1);
    printf("BR x%d y%d \n", BR.x, BR.y);

    cube TL = calculateCorners(-1, 1);
    printf("TR x%d y%d \n", TL.x, TL.y);

    cube BL = calculateCorners(-1, -1);
    printf("BL x%d y%d \n", BL.x, BL.y);

    cube TR = calculateCorners(1, 1);
    printf("TR x%d y%d", TR.x, TR.y);

    return 0;
}
