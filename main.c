#include <stdio.h>
#include "calculator.h"

int main()
{
   int choice;
   int intNum1, intNum2;
   float num1, num2, result;
   int exponent;

    printf("===== SIMPLE CALCULATOR =====\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("5. Modulus\n");
    printf("6. Power\n");

    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

if(choice == 5)
{
    printf("Enter first integer: ");
    scanf("%d", &intNum1);

    printf("Enter second integer: ");
    scanf("%d", &intNum2);
}
else if(choice == 6)
{
    printf("Enter base: ");
    scanf("%f", &num1);

    printf("Enter exponent: ");
    scanf("%d", &exponent);
}
else
{
    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);
}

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
        
        case 5:
            if(intNum2 == 0)
         {
            printf("Modulus by zero is not allowed.\n");
         }
            else
         {
            printf("Modulus = %d\n", mod(intNum1, intNum2));
         }
            break;

        case 6:
            result = power(num1, exponent);
            printf("Power = %.2f\n", result);
            break;

        default:
            printf("Invalid Choice\n");
    }

    return 0;
}