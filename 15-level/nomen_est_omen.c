#include <stdio.h>

int main() {
    char naam[52]; 

    printf("Wat is je naam zonder spaties? het maximaal aantal tekens is 52 aangezien dat de langste mensenaam is ");
    scanf("%51s", naam);  

    printf("dit is jouw naam: %s!\n", naam);

    return 0;
}