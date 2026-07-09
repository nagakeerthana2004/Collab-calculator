#include "calculator.h"

float add(float a,float b)
{
    return a+b;
}

float subtract(float a,float b)
{
    return a-b;
}

float multiply(float a,float b)
{
    return a*b;
}

float divide(float a,float b)
{
    if(b==0)
        return 0;

    return a/b;
}

int mod(int a, int b)
{
    return a % b;
}

float power(float base, int exponent)
{
    float result = 1;

    for(int i = 0; i < exponent; i++)
    {
        result *= base;
    }

    return result;
}