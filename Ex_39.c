//Extract both tens and units digit separately.

#include <stdio.h>

int main() {
    int n;

    printf("Enter an integer: ");
    scanf("%d", &n);

    int units = n % 10;          // Last digit (units)
    int tens = (n / 10) % 10;    // Tens digit

    printf("Units digit: %d\n", units);
    printf("Tens digit: %d\n", tens);

    return 0;
}
