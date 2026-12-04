#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str1[100];
    char str2[100];
    printf("Enter the string in lower case:");
    fgets(str1,sizeof(str1),stdin);

    int i=0;
    while(str1[i]!='\0'&&str1[i]!='\n'){
        str2[i]=toupper(str1[i]);
        i++;

    }
    str2[i]='\0';
    printf("Uppercase : %s",str2);

}