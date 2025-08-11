//Subtract the smaller number from the larger one (user input)

#include <stdio.h>

int main() {
    int num1, num2, difference;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num1 > num2)
        difference = num1 - num2;
    else
        difference = num2 - num1;

    printf("Difference = %d\n", difference);
    return 0;
}
