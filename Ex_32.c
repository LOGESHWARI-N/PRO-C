//Divide two integers from user input.

#include <stdio.h>

int main() {
    int a, b, quotient;

    printf("Enter dividend: ");
    scanf("%d", &a);

    printf("Enter divisor: ");
    scanf("%d", &b);

    if (b != 0) {  // To avoid division by zero
        quotient = a / b;
        printf("Quotient = %d\n", quotient);
    } else {
        printf("Error: Division by zero is not allowed.\n");
    }

    return 0;
}
