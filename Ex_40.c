//Add digits of a two-digit number.

#include <stdio.h>

int main() {
    int n;

    printf("Enter a two-digit number: ");
    scanf("%d", &n);

    int tens = n / 10;
    int units = n % 10;
    int sum = tens + units;

    printf("Sum of digits of %d is %d\n", n, sum);

    return 0;
}
