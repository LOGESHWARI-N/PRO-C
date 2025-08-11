//Print quotient and remainder of two integers.

#include <stdio.h>

int main() {
    int dividend = 17, divisor = 5;
    int quotient = dividend / divisor;
    int remainder = dividend % divisor;

    printf("Quotient = %d\n", quotient);
    printf("Remainder = %d\n", remainder);

    return 0;
}
