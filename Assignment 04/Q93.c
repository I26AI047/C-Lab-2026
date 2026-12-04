#include <stdio.h>

int main()
{
    char s[200];
    char *p;
    int words = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    p = s;
    while (*p != '\0')
    {
        if (*p != ' ' && (p == s || *(p - 1) == ' '))
            words++;
        p++;
    }
    printf("Number of words = %d\n", words);
    return 0;
}
