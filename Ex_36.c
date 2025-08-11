//Extract last digit of a given number (n % 10).

#include <stdio.h>

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int last_digit = n % 10;

    printf("Last digit of %d is %d\n", n, last_digit);

    return 0;
}
