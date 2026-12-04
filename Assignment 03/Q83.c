#include <stdio.h>

int main()
{
    char s[100], temp;
    int i, j, n = 0;
    printf("Enter a string: ");
    scanf("%s", s);
    while (s[n] != '\0')
        n++;
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (s[j] > s[j + 1])
            {
                temp = s[j];
                s[j] = s[j + 1];
                s[j + 1] = temp;
            }
        }
    }
    printf("Sorted string = %s\n", s);
    return 0;
}
