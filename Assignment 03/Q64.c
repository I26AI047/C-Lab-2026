#include <stdio.h>

void fibonacci(int n)
{
    int i, a = 0, b = 1, c;
    for (i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}

int main()
{
    printf("First 5 terms: ");
    fibonacci(5);
    printf("First 10 terms: ");
    fibonacci(10);
    printf("First 15 terms: ");
    fibonacci(15);
    return 0;
}
