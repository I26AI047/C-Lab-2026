#include <stdio.h>

int main()
{
    int n, i, a, b, x, max, second;
    printf("Enter how many numbers (at least 2): ");
    scanf("%d", &n);
    printf("Enter number 1: ");
    scanf("%d", &a);
    printf("Enter number 2: ");
    scanf("%d", &b);
    if (a > b)
    {
        max = a;
        second = b;
    }
    else
    {
        max = b;
        second = a;
    }
    for (i = 3; i <= n; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &x);
        if (x > max)
        {
            second = max;
            max = x;
        }
        else if (x > second)
            second = x;
    }
    printf("Max = %d\n", max);
    printf("Second max = %d\n", second);
    return 0;
}
