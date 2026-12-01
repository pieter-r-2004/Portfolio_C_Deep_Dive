#include <stdio.h>

int main() {
    int a;

    printf("Geef een getal: ");
    scanf("%d", &a);
        if (a % 2 == 0) {
            printf("you shall not pass\n");
        } else {
            printf("you may pass\n");
        }

    return 0;
}
