#include <stdio.h>

struct student
{
    char name[50];
    int roll;
    int marks;
};

void display(struct student s[], int n)
{
    int i, found = 0;
    printf("\nStudents with marks greater than 500\n");
    for (i = 0; i < n; i++)
    {
        if (s[i].marks > 500)
        {
            printf("Name: %s  Roll no: %d  Marks: %d\n", s[i].name, s[i].roll, s[i].marks);
            found = 1;
        }
    }
    if (found == 0)
        printf("No student found\n");
}

int main()
{
    struct student s[10];
    int i;
    for (i = 0; i < 10; i++)
    {
        printf("Student %d\n", i + 1);
        printf("Enter name: ");
        scanf(" %[^\n]", s[i].name);
        printf("Enter roll no: ");
        scanf("%d", &s[i].roll);
        printf("Enter marks: ");
        scanf("%d", &s[i].marks);
    }
    display(s, 10);
    return 0;
}
