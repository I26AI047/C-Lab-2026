#include<stdio.h>
int main()
{
    float F,C;
    
    printf("Enter the value of temperature in Fahrenheit: \n");
    scanf("%f",&F);

    C=(F-32)*(5.0/9.0);
    printf("The value of given temperature in Centigrade is %.2f \n",C);
    return 0;
}