#include <stdio.h>

int main()
{
    char s[100];
    char *p;
    int with = 0, without = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    p = s;
    while (*p != '\0')
    {
        with++;
        if (*p != ' ')
            without++;
        p++;
    }
    printf("Length including spaces = %d\n", with);
    printf("Length excluding spaces = %d\n", without);
    return 0;
}
