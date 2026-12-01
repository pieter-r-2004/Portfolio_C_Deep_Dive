#include <stdio.h>

int main(void) {
int number_a;0
int number_b;0
char character;

printf("Enter the first number you want to use: ");
scanf("%d", &number_a);
printf("Enter the first number you want to use: ");
scanf("%d", &number_b);
printf("You entered: %d %d\n", number_a, number_b);
printf("Enter the operation you want to perform (+, -, *, /, %%): ");
scanf (" %c", &character);
printf("You entered: %c\nik ga nu het uitrekenen:1\n", character);

switch (character) {
    case '+':
        printf("The result is: %d\n", number_a + number_b);
        break;
    case '-':
        printf("The result is: %d\n", number_a - number_b);
        break;
    case '*':
        printf("The result is: %d\n", number_a * number_b);
        break;
    case '/':
        if (number_b != 0) {
            printf("The result is: %d\n", number_a / number_b);
        } else {
            printf("Error: Division by zero is not allowed.\n");
        }
        break;
    case '%':
        if (number_b != 0) {
            printf("The result is: %d\n", number_a % number_b);
        } else {
            printf("Error: Modulus by zero is not allowed.\n");
        }
        break;
    default:
        printf("Error: Invalid operation.\n");
        break;
}
    return 0;
}
