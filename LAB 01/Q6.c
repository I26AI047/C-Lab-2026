#include<stdio.h>
int main()
{
    int A,B;

    printf("Enter the value of A: \n");
    scanf("%d", &A);
    printf("Enter the value of B: \n");
    scanf("%d", &B);
    
    A=B-A;
    B=B-A;
    A=B+A;


    printf("The values of A and B after swapping are: \n");
    printf("A = %d\n", A);  
    printf("B = %d\n", B);
    return 0;

}