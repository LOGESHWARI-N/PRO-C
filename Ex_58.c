//Check if a number is single-digit or double-digit.

#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if ((n >= 0 && n <= 9) || (n <= 0 && n >= -9))
        printf("Single-digit number.\n");
    else if ((n >= 10 && n <= 99) || (n <= -10 && n >= -99))
        printf("Double-digit number.\n");
    else
        printf("Number has more than two digits.\n");

    return 0;
}
