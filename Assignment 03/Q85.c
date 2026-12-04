#include <stdio.h>

int main()
{
    char s[100], oldch, newch;
    int i;
    printf("Enter a string: ");
    scanf(" %[^\n]", s);
    printf("Enter character to replace: ");
    scanf(" %c", &oldch);
    printf("Enter new character: ");
    scanf(" %c", &newch);
    for (i = 0; s[i] != '\0'; i++)
    {
        if (s[i] == oldch)
            s[i] = newch;
    }
    printf("New string = %s\n", s);
    return 0;
}
