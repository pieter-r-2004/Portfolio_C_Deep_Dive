#include <stdio.h>
#include <string.h>

#define MAX_LEN 100 

int hamming_distance(const char *dna1, const char *dna2) {

    if (strlen(dna1) != strlen(dna2)) {
        printf("Error: DNA strings do not have the same length.\n");
        return -1;
    }

    int afstand = 0;
    for (int i = 0; dna1[i] != '\0'; i++) {
        if (dna1[i] != dna2[i]) {
            afstand++;
        }
    }

    return afstand;
}

int main() {
    char dna1[MAX_LEN];
    char dna2[MAX_LEN];

  
    printf("Enter first DNA string: ");
    scanf("%99s", dna1); 

    printf("Enter second DNA string: ");
    scanf("%99s", dna2);

    int afstand = hamming_distance(dna1, dna2);
    if (afstand != -1) {
        printf("The Hamming distance is: %d\n", afstand);
    }

    return 0;
}
