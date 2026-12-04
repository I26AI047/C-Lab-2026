#include <stdio.h>

int main()
{
    int n, i, x, max, min;
    printf("Enter how many numbers: ");
    scanf("%d", &n);
    printf("Enter number 1: ");
    scanf("%d", &x);
    max = x;
    min = x;
    for (i = 2; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);
        if (x > max)
            max = x;
        if (x < min)
            min = x;
    }
    printf("Max = %d\n", max);
    printf("Min = %d\n", min);
    return 0;
}
