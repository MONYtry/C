# include <stdio.h>

int main()
{
    int myNum;
    
    printf("Fahrenheit-rechner \n");
    printf("Gebe deine Zahl an");
    
    scanf("%d", &myNum);
    printf("Ich habe folgende Zahl erhalten %d", myNum);

    float celcius = (myNum - 32.0f) * 5 / 9;
    printf("Deine Fahrenheit wird übersetzt in %.2f c", celcius);
    return 0;
}