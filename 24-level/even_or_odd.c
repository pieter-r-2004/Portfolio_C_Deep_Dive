#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <math.h>


int main() {
    char input[100];
    long getal = 0;  

    printf("Voer een getal in (of letters niet te veel want het moet het wel uitrekenen XD ik wou namelijk geen error terug geven lmao): ");
    fgets(input, sizeof(input), stdin);

   
    input[strcspn(input, "\n")] = '\0';

    
    if (sscanf(input, "%ld", &getal) != 1) {
     
        
        for (int i = 0; input[i] != '\0'; i++) {
            printf("%d", (unsigned char)input[i]);
            char buffer[4];
            sprintf(buffer, "%d", (unsigned char)input[i]);
            getal = getal * pow(10, strlen(buffer)) + atoi(buffer);
        }
        printf("\n");
    }

    if (getal % 2 == 0) {
        printf("Het getal is even.\n");
        printf("Even getallen van 0 tot %ld:\n", getal);

        for (long i = 0; i <= getal; i += 2) {
            printf("%ld ", i);
        }
    } else {
        printf("Het getal is oneven.\n");
        printf("Oneven getallen van 1 tot %ld:\n", getal);

        for (long i = 1; i <= getal; i += 2) {
            printf("%ld ", i);
        }
    }

    printf("\n");
    return 0;
}
