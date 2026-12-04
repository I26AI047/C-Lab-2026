#include <stdio.h>

struct employee
{
    int empno;
    char name[50];
    float basicpay;
};

int main()
{
    struct employee employ[50];
    struct employee *p;
    int n, i;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    p = employ;
    for (i = 0; i < n; i++)
    {
        printf("Employee %d\n", i + 1);
        printf("Enter employee number: ");
        scanf("%d", &(p + i)->empno);
        printf("Enter employee name: ");
        scanf(" %[^\n]", (p + i)->name);
        printf("Enter basic pay: ");
        scanf("%f", &(p + i)->basicpay);
    }
    printf("\nEmpNo\tName\t\tBasic Pay\n");
    for (i = 0; i < n; i++)
        printf("%d\t%s\t\t%.2f\n", (p + i)->empno, (p + i)->name, (p + i)->basicpay);
    return 0;
}
