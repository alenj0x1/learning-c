// io
#include <stdio.h>

// math
#include <stdlib.h>

// prototype
double calc(double a, char operator, double b);

int main(int argc, char *argv[])
{
    if (argc != 4)
    {
        printf("Use: %s <number> <operator> <number>\n", argv[0]);
        return 1;
    }

    double a = atof(argv[1]);
    double b = atof(argv[3]);
    char operator = argv[2][0];

    double result = calc(a, operator, b);
    printf("result: %f", result);

    return 0;
}

// it found, because prototype is defined
double calc(double a, char operator, double b)
{
    switch (operator)
    {
    case '+':
        return a + b;
    case '-':
        return a - b;
    case '*':
        return a * b;
    case '/':
        if (b == 0.0)
        {
            fprintf(stderr, "not allowed for divition, b is equal to 0\n");
            break;
        }

        return a / b;
    default:
        fprintf(stderr, "incorrect operator: '%c' . Availables operators: +, -, *, /\n", operator);
        break;
    }

    return 0;
}