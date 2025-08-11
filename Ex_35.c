//Find modulus of two integers from user input.

#include <stdio.h>

int main() {
    int a, b, remainder;

    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    if (b != 0) {
        remainder = a % b;
        printf("Remainder = %d\n", remainder);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }

    return 0;
}
