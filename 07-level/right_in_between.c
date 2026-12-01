#include <stdio.h>

int main() {
    int a;
    int b;
    float gemiddelde;

    printf("Geef een getal op en dan nog een nummer: ");
    scanf("%d %d", &a, &b);

    gemiddelde = (a + b) / 2.0;

    printf("Het gemiddelde van %d en %d is %.2f\n", a, b, gemiddelde);

    return 0;
}