#include <stdio.h>
#include "calculator.h"

int main()
{
    int choice;
    float num1, num2, result;

    printf("===== SIMPLE CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");

    printf("Enter your choice (1-4): ");
    scanf("%d", &choice);

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    switch(choice)
    {
        case 1:
            result = add(num1, num2);
            printf("Addition = %.2f\n", result);
            break;

        case 2:
            result = subtract(num1, num2);
            printf("Subtraction = %.2f\n", result);
            break;

        case 3:
            result = multiply(num1, num2);
            printf("Multiplication = %.2f\n", result);
            break;

        case 4:
            result = divide(num1, num2);
            printf("Division = %.2f\n", result);
            break;

        default:
            printf("Invalid Choice\n");
    }

    return 0;
}