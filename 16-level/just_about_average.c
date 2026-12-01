#include <stdio.h>

int main() {
    int cijfers[10];   
    int i;
    int som = 0;

    printf("Voer precies 10 getallen in:\n");

    for (i = 0; i < 10; i++) {
        printf("Geef getal %d: ", i + 1);
        scanf("%d", &cijfers[i]); 
        som += cijfers[i];
    }

    double gemiddelde = som / 10.0;

    printf("Gemiddelde: %.2f\n", gemiddelde);

    return 0;
}
