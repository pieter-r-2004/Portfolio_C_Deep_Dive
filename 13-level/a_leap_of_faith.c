#include <stdio.h>

int main() {
    int year;

    printf("Van welk jaar wil je weten of het een schrikkeljaar is op de Gregoriaanse kalender?: ");
    scanf("%d", &year);

if (year % 400 == 0) {
    printf("Dit is een schrikkeljaar.\n");
}
else 
    if (year % 100 == 0) {
        printf("dit is geen schrikkeljaar.\n");
    }
    else 
        if (year % 4 == 0) {
            printf("Dit is een schrikkeljaar.\n");
        }
        else {
            printf("dit is geen schrikkeljaar.\n");
        }
2
    return 0;
}
