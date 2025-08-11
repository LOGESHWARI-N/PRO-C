//Subtract two integers from user input.

#include <stdio.h>

int main() {
    int a, b, difference;

    printf("Enter first integer: ");
    scanf("%d", &a);

    printf("Enter second integer: ");
    scanf("%d", &b);

    difference = a - b;

    printf("Difference = %d\n", difference);
    return 0;
}
