#include <stdio.h>
#include <string.h>

void reverse_string(char *str) {
    int i = 0;
    int j = strlen(str) - 1;
    char temp;

    while (i < j) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
        i++;
        j--;
    }
}

int main() {
    char sentence[200];

    printf("speak: ");
    fgets(sentence, sizeof(sentence), stdin);

    sentence[strcspn(sentence, "\n")] = '\0';

    reverse_string(sentence);

    printf(" %s\n", sentence);

    return 0;
}
