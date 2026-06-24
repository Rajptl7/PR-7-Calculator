#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

int multiply(int a, int b)
{
    return a * b;
}

float divide(int a, int b)
{
    return (float)a / b;
}

int modulus(int a, int b)
{
    return a % b;
}

int main()
{
    int choice, num1, num2;
    char ch;

    while (1)
    {
        printf("\n===== Arithmetic Operations Menu =====\n");
        printf("Press 1 for Addition (+)\n");
        printf("Press 2 for Subtraction (-)\n");
        printf("Press 3 for Multiplication (*)\n");
        printf("Press 4 for Division (/)\n");
        printf("Press 5 for Modulus (%%)\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        printf("Enter two numbers: ");
        scanf("%d %d", &num1, &num2);

        switch (choice)
        {
            case 1:
                printf("Result = %d\n", add(num1, num2));
                break;

            case 2:
                printf("Result = %d\n", subtract(num1, num2));
                break;

            case 3:
                printf("Result = %d\n", multiply(num1, num2));
                break;

            case 4:
                if (num2 != 0)
                    printf("Result = %.2f\n", divide(num1, num2));
                else
                    printf("Division by zero is not allowed.\n");
                break;

            case 5:
                if (num2 != 0)
                    printf("Result = %d\n", modulus(num1, num2));
                else
                    printf("Modulus by zero is not allowed.\n");
                break;

            default:
                printf("Invalid Choice!\n");
        }
    }

    return 0;
}