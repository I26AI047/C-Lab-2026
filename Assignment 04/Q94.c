#include <stdio.h>

int main()
{
    char st[100], rev[100];
    char *p, *q;
    printf("Enter a string: ");
    scanf("%s", st);
    p = st;
    q = rev;
    while (*p != '\0')
        p++;
    p--;
    while (p >= st)
    {
        *q = *p;
        q++;
        p--;
    }
    *q = '\0';
    printf("Reversed string = %s\n", rev);
    return 0;
}
