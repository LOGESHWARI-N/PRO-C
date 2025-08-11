//Find the greatest of two numbers without if (using ternary operator).

#include <stdio.h>

int main() {
    int a, b, greatest;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    greatest = (a > b) ? a : b;
    printf("Greatest number: %d\n", greatest);

    return 0;
}
