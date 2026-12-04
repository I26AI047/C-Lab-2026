#include <stdio.h>

int main()
{
    char s[200];
    int i, lower = 0, upper = 0, digit = 0, special = 0;
    printf("Enter a line of text: ");
    scanf(" %[^\n]", s);
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
            lower++;
        else if (s[i] >= 'A' && s[i] <= 'Z')
            upper++;
        else if (s[i] >= '0' && s[i] <= '9')
            digit++;
        else if (s[i] != ' ')
            special++;
    }
    printf("Lower case letters = %d\n", lower);
    printf("Upper case letters = %d\n", upper);
    printf("Digits = %d\n", digit);
    printf("Special symbols = %d\n", special);
    return 0;
}
