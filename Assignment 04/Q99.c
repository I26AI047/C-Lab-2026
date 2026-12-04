#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50], ch;
    int count = 0;
    printf("Enter file name: ");
    scanf("%s", name);
    fp = fopen(name, "r");
    if (fp == NULL)
    {
        printf("File cannot be opened\n");
        return 0;
    }
    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
            count++;
    }
    fclose(fp);
    printf("Number of vowels in the file = %d\n", count);
    return 0;
}
