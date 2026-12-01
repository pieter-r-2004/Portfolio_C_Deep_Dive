 #include <stdio.h>
int main() {
 float a;
 float resultaat;
 printf("Voer de kosten in exclusief btw: ");
    scanf("%f", &a);



    resultaat = (float)a / 100 * 121;
     printf("%f inclusief btw is dit = %.2f\n", a, resultaat);
    return 0;
}