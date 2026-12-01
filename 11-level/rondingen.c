#include <stdio.h>
#include <math.h>

int main() {
    double b;
    double a;

    printf("Geef een getal met een punt geen komma anders werkt het niet: ");
    scanf("%lf", &a); 

    b = ceil(a);
    printf("%.0f\n", b);


    return 0;
}
