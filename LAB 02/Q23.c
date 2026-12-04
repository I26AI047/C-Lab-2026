#include <stdio.h>

int main()
{
    int base, exp, i;
    long long result = 1;
    printf("Enter base: ");
    scanf("%d", &base);
    printf("Enter exponent: ");
    scanf("%d", &exp);
    if (exp < 0)
    {
        printf("Exponent should be non-negative\n");
        return 0;
    }
    for (i = 1; i <= exp; i++)
        result = result * base;
    printf("%d raised to %d = %lld\n", base, exp, result);
    return 0;
}
