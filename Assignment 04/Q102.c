#include <stdio.h>

int main()
{
    FILE *fp;
    char name[50], ch, prev = ' ';
    int chars = 0, words = 0, lines = 0;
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
        chars++;
        if (ch == '\n')
            lines++;
        if (ch != ' ' && ch != '\n' && ch != '\t' && (prev == ' ' || prev == '\n' || prev == '\t'))
            words++;
        prev = ch;
    }
    if (prev != '\n' && chars > 0)
        lines++;
    fclose(fp);
    printf("Characters = %d\n", chars);
    printf("Words = %d\n", words);
    printf("Lines = %d\n", lines);
    return 0;
}
