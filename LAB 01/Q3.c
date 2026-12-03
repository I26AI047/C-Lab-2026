#include <stdio.h>

int main(){
float basic,HRA,DA,gross;

printf("Enter the basic salary:\n");
scanf("%f",&basic);

printf("Enter the HRA:\n");
scanf("%f",&HRA);

printf("Enter the DA:\n");
scanf("%f",&DA);

gross=basic+HRA+DA;

printf("The gross salary amount is %.2f",gross);
return 0;
}