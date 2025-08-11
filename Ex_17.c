//Add two floating-point numbers from user input.

#include <stdio.h>

int main() {
    float a, b, sum;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    sum = a + b;
    printf("Sum of %.2f and %.2f is %.2f\n", a, b, sum);

    return 0;
}
