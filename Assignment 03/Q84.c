#include <stdio.h>

int main()
{
    char s[100];
    int i, n = 0, flag = 1;
    printf("Enter a string: ");
    scanf("%s", s);
    while (s[n] != '\0')
        n++;
    for (i = 0; i < n / 2; i++)
    {
        if (s[i] != s[n - 1 - i])
        {
            flag = 0;
            break;
        }
    }
    if (flag == 1)
        printf("String is a palindrome\n");
    else
        printf("String is not a palindrome\n");
    return 0;
}
