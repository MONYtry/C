#ifndef SETTINGS_H
#define SETTINGS_H

#include <stdbool.h>

typedef struct
{
    bool useSymbols;
    bool useNumbers;
    bool useAlphabet;
    int length;
    char name[32];
} settingsStruct;

extern settingsStruct settings;

#endif