#include<stdio.h>
int main()
{
    int A,B,temp;

    printf("Enter the value of A: \n");
    scanf("%d",&A);

    printf("Enter the value of B: \n");
    scanf("%d",&B);

    temp = A;
    A = B;
    B = temp;

    printf("The values of A and B after swapping are respectively %d and %d",A,B);
    return 0;
}