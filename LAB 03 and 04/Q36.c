#include <stdio.h>

int main()
{
    int i;
    for (i = 1; i <= 9; i = i + 2)
    {
        printf("%d", i);
        if (i != 9)
            printf(",");
    }
    printf("\n");
    return 0;
}
