#include <stdio.h>

int main()
{
    char s[100], ch;
    int i, found = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == ch)
        {
            found = 1;
            break;
        }
    }
    if (found == 1)
        printf("%c is present in the string\n", ch);
    else
        printf("%c is not present in the string\n", ch);
    return 0;
}
