#include <stdio.h>

int main(){
char s1[100];
char s2[100];

printf("Enter the string 1:\n");
scanf("%s",s1);

printf("Enter the string 2:\n");
scanf("%s",s2);

int i = 0,j=0;

while(s1[i]!='\0' && s2[j]!='\0'){
     
    if(s1[i]=s2[j]){
        
        printf("The strings are identical");
        i++;
     j++;
       

    }
    
    
}

return 0;
}