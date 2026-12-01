#include <stdio.h>
#include <string.h>

int main() {
    char naam[50];

    printf("Voer uw naam in:\n");
    fgets(naam, sizeof(naam), stdin);


    size_t len = strlen(naam);
    if (len > 0 && naam[len - 1] == '\n') {
        naam[len - 1] = '\0';
        len--; 
    }

    printf("Uw naam bevat %zu tekens.\n", len);

    return 0;
}
