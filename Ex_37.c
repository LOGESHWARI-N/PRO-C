//Extract first digit of a given two-digit number.

#include <stdio.h>

int main() {
    int n;

    printf("Enter a two-digit number: ");
    scanf("%d", &n);

    int first_digit = n / 10;

    printf("First digit of %d is %d\n", n, first_digit);

    return 0;
}
