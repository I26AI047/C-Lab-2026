#include <stdio.h>

int main(){
float M,P,C,E;
float CM;

printf("Enter the marks in Mathematics out of 200 \n",M);
scanf("%f",&M);

printf("Enter the marks in Physics out of 200 \n",P);
scanf("%f",&P);

printf("Enter the marks in Chemistry out of 200 \n",C);
scanf("%f",&C);

printf("Enter the marks in Entrance exam out of 100 \n",C);
scanf("%f",&E);

CM=M/2.0 + P/2.0 + C/2.0 + E;

printf("The cutoff marks of the student with provided marks is %f",CM);

return 0;
}