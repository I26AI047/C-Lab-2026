#include <stdio.h>
#include <string.h>

int main(){
    char s1[100];
    char s2[100];
    char s3[100];
    char s4[100];

    puts("Enter the string 1:");
    scanf("%s",s1);

    puts("Enter the string 3:");
    scanf("%s",s3);

    printf("The length of the string 1 is %d\n",strlen(s1));

    printf("The string s1 is copied to s2 as:%s\n",strcpy(s2,s1));

    puts("The string 4 is the reverse of string 1:");

    int len=strlen(s1);

    for(int i = 0,j=len-1;i<len;i++){
        s4[i]=s1[j];
        j--;
    }
    s4[len]='\0';
    printf("%s\n",s4);


    printf("The s1 is concatenated with s3 as %s\n",strcat(s1,s3));

    int result=strcmp(s1,s3);

    if(result == 0){
        printf("The strings are identical\n");
    }
    else if(result < 0){
        printf("The string 1 comes before string 3\n");
    }
    else{
        printf("The string 1 comes after string 3\n");
    }

    

    

return 0;
}