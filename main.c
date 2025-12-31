#include <stdio.h>

void add(float a, float b)
{
    printf("Result = %.2f\n", a + b);
}

void subtract(float a, float b)
{
    printf("Result = %.2f\n", a - b);
}

void multiply(float a, float b)
{
    printf("Result = %.2f\n", a * b);
}

void divide(float a, float b)
{
    if(b != 0)
        printf("Result = %.2f\n", a / b);
    else
        printf("Division by zero is not allowed!\n");
}

int main()
{
    float num1, num2;
    int choice;

    printf("Enter first number: ");
    scanf("%f", &num1);

    printf("Enter second number: ");
    scanf("%f", &num2);

    printf("\n---- Calculator Menu ----\n");
    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. Multiplication\n");
    printf("4. Division\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1: add(num1, num2); break;
        case 2: subtract(num1, num2); break;
        case 3: multiply(num1, num2); break;
        case 4: divide(num1, num2); break;
        default: printf("Invalid Choice\n");
    }

    return 0;
}
