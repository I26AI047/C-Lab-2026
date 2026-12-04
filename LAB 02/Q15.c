#include <stdio.h>

int main()
{
    int i, marks, total = 0;
    float per;
    for (i = 1; i <= 5; i++)
    {
        printf("Enter marks of subject %d: ", i);
        scanf("%d", &marks);
        total = total + marks;
    }
    per = total / 5.0;
    printf("Total = %d\n", total);
    printf("Percentage = %.2f\n", per);
    if (per >= 60)
        printf("First division\n");
    else if (per >= 45)
        printf("Second division\n");
    else if (per >= 33)
        printf("Third division\n");
    else
        printf("Fail\n");
    return 0;
}
