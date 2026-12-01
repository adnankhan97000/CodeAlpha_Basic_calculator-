# CodeAlpha_Basic_calculator-
#include <stdio.h>

int main()
{
    char op;
    float a, b, result;

    printf("Simple Calculator\n");
    printf("Enter operator (+, -, *, /): ");
    scanf("%c", &op);

    printf("Enter two numbers: ");
    scanf("%f %f", &a, &b);

    switch (op)
    {
    case '+':
        result = a + b;
        printf("Result = %.2f\n", result);
        break;
    case '-':
        result = a - b;
        printf("Result = %.2f\n", result);
        break;
    case '*':
        result = a * b;
        printf("Result = %.2f\n", result);
        break;
    case '/':
        if (b == 0)
            printf("Cannot divide by zero\n");
        else
        {
            result = a / b;
            printf("Result = %.2f\n", result);
        }
        break;
    default:
        printf("Wrong operator\n");
    }

    return 0;
}
