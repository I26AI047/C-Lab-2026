#include <stdio.h>

int main()
{
    int a[50], n, i, max;
    int *p;
    printf("Enter number of integers: ");
    scanf("%d", &n);
    p = a;
    printf("Enter integers: ");
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    max = *p;
    for (i = 1; i < n; i++)
    {
        if (*(p + i) > max)
            max = *(p + i);
    }
    printf("Biggest number = %d\n", max);
    return 0;
}
