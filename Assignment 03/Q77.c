#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100], s3[100], temp;
    int i, j, len;
    printf("Enter first string: ");
    scanf(" %[^\n]", s1);
    printf("Enter second string: ");
    scanf(" %[^\n]", s2);

    printf("Length of first string = %d\n", (int)strlen(s1));

    strcpy(s3, s1);
    printf("Copied string = %s\n", s3);

    strcat(s3, s2);
    printf("Concatenated string = %s\n", s3);

    if (strcmp(s1, s2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    strcpy(s3, s1);
    len = strlen(s3);
    for (i = 0, j = len - 1; i < j; i++, j--)
    {
        temp = s3[i];
        s3[i] = s3[j];
        s3[j] = temp;
    }
    printf("Reverse of first string = %s\n", s3);
    return 0;
}
