//Extract tens digit of a given number.

#include <stdio.h>

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int tens_digit = (n / 10) % 10;

    printf("Tens digit of %d is %d\n", n, tens_digit);

    return 0;
}
