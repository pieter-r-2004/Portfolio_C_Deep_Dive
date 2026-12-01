#include <stdio.h>

int main() {
    int a;

    printf("Geef een getal (0 tot 255) sommige getallen geven nix op maar dat klopt: ");
    scanf("%d", &a);

    if (a >= 0 && a <= 255) {
        char asciiTeken = (char)a;
        printf("Het ASCII-teken voor %d is: '%c'\n", a, asciiTeken);
    } else {
        printf("Het getal moet tussen 0 en 255 liggen ivm bit grote.\n");
    }

    return 0;
}
