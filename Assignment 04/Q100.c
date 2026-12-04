#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll, marks;
    char name[50];
    fp = fopen("SVNITSTUDENT.JAVA", "w");
    if (fp == NULL)
    {
        printf("File cannot be created\n");
        return 0;
    }
    printf("Enter number of students: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        printf("Student %d\n", i);
        printf("Enter roll number: ");
        scanf("%d", &roll);
        printf("Enter name: ");
        scanf(" %[^\n]", name);
        printf("Enter total marks: ");
        scanf("%d", &marks);
        fprintf(fp, "%d\t%s\t%d\n", roll, name, marks);
    }
    fclose(fp);
    printf("Details stored in the file\n");
    return 0;
}
