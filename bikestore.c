#include <stdio.h>
#include <stdbool.h>

int parkplätze = 8;


typedef struct
{
    int type;
    bool occupied;
} bikeslot;

int main()
{
    bikeslot bikeslots[4];

    for (int i = 1; i <= parkplätze; i++)
    {
        bikeslots[i].occupied = true;
        printf(""
                "\n\nParkplatz [%i]: \n"
                "1. Normales Fahrrad \n"
                "2. E-Fahrrad \n"
                "3. Leer\n\n", i);
        
        printf("Eingabe: ");
        
        
                int input;
        switch (scanf("%i", &input))
        {
            case 1:
                bikeslots[i].type = 1;
                break;
            case 2:
                bikeslots[i].type = 2;
                break;
            case 3:
                bikeslots[i].occupied = false;
                bikeslots[i].type = -1;
        };
    }

    for (int i = 0; i <= parkplätze; i++)
    {
        const char* value = "Frei";
        if (bikeslots[i].occupied == 1)
            value = "Besetzt";

        printf("Settings von Slot [%d] \n"
               "Fahrrad-Type: %d \n"
               "Slot-Besetzt: %s \n\n",
               i, bikeslots[i].type, value);
    }
    
    return 0;
}