#include <stdio.h>

int main() {
    int a, b;
    float resultaat;
    printf("Voer het eerste getal in: ");
    scanf("%d", &a);

    printf("Voer het tweede getal in: ");
    scanf("%d", &b);
    if (a == 0)
     printf("dit kan niet waarom doe jij dit :'( ");
    else 
        if (b == 0)
             printf("dit kan niet waarom doe jij dit :'( ");
        else 
            resultaat = (float)a / b;
            printf("%d gedeeld door %d = %.2f\n", a, b, resultaat);  
    return 0;
}
