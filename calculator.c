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

    printf("Enter the first number: ");
    if (scanf("%lf", &a) != 1)
    {
        printf("Please enter a valid first number.\n");
        return 1;
    }

    printf("Enter the second number: ");
    if (scanf("%lf", &b) != 1)
    {
        printf("Please enter a valid second number.\n");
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