#include <stdio.h>

int main()
{
    int n, temp, digit, count = 0, i, p, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        p = 1;
        for (i = 1; i <= count; i++)
            p = p * digit;
        sum = sum + p;
        temp = temp / 10;
    }
    if (sum == n)
        printf("%d is an Armstrong number\n", n);
    else
        printf("%d is not an Armstrong number\n", n);
    return 0;
}
