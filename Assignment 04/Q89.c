#include <stdio.h>

int main()
{
    int a[50], b[50], n, i;
    int *p, *q;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    p = a;
    q = b;
    printf("Enter elements: ");
    for (i = 0; i < n; i++)
        scanf("%d", p + i);
    for (i = 0; i < n; i++)
        *(q + i) = *(p + n - 1 - i);
    printf("Second array: ");
    for (i = 0; i < n; i++)
        printf("%d ", *(q + i));
    printf("\n");
    return 0;
}
