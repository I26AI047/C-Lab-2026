#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int count = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    p = s;
    while (*p != '\0')
    {
        if (*p == 'a' || *p == 'e' || *p == 'i' || *p == 'o' || *p == 'u' ||
            *p == 'A' || *p == 'E' || *p == 'I' || *p == 'O' || *p == 'U')
            count++;
        p++;
    }
    printf("Number of vowels = %d\n", count);
    return 0;
}
