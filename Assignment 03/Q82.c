#include <stdio.h>

int main()
{
    char s[200];
    int i, chars = 0, words = 0;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    for (i = 0; s[i] != '\0'; i++)
    {
        chars++;
        if (s[i] != ' ' && (i == 0 || s[i - 1] == ' '))
            words++;
    }
    printf("Total characters = %d\n", chars);
    printf("Total words = %d\n", words);
    return 0;
}
