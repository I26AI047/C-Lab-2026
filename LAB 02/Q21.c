#include <stdio.h>

int main()
{
    int a, b;
    char ch;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("a - Addition\ns - Subtraction\nm - Multiplication\nd - Division\nr - Remainder\n");
    printf("Enter your choice: ");
    scanf(" %c", &ch);
    switch (ch)
    {
    case 'a':
        printf("Sum = %d\n", a + b);
        break;
    case 's':
        printf("Difference = %d\n", a - b);
        break;
    case 'm':
        printf("Product = %d\n", a * b);
        break;
    case 'd':
        if (b == 0)
            printf("Division by zero not possible\n");
        else
            printf("Quotient = %d\n", a / b);
        break;
    case 'r':
        if (b == 0)
            printf("Division by zero not possible\n");
        else
            printf("Remainder = %d\n", a % b);
        break;
    default:
        printf("Invalid choice\n");
    }
    return 0;
}
