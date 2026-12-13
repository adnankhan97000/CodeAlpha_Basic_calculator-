#include <stdio.h>

int main()
{
    char op;
    double a, b, result;

    printf("Welcome to the simple calculator!\n");
    printf("Choose an operator (+, -, *, /): ");
    if (scanf(" %c", &op) != 1)
    {
        printf("Please enter a valid operator.\n");
        return 1;
    }

    printf("Enter two numbers separated by a space: ");
    if (scanf("%lf %lf", &a, &b) != 2)
    {
        printf("Please enter two valid numbers.\n");
        return 1;
    }

    switch (op)
    {
    case '+':
        result = a + b;
        break;
    case '-':
        result = a - b;
        break;
    case '*':
        result = a * b;
        break;
    case '/':
        if (b == 0)
        {
            printf("A number cannot be divided by zero.\n");
            return 1;
        }
        result = a / b;
        break;
    default:
        printf("That operator is not supported.\n");
        return 1;
    }

    printf("The result is %.2f\n", result);
    return 0;
}