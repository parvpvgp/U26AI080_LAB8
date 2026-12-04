#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str1[100];
    char str2[100];
    printf("Enter the string:");
    fgets(str1,sizeof(str1),stdin);
    str1[strcspn(str1,"\n")]='\0';
    int len= strlen(str1);
    int i=0;
    int j=len-1;
    while (str1[i]!='\0'&& str1[i]!='\n'){
        str2[i]=str1[j];
        i++;
        j--;
    }
    if (strcmp(str2,str1)) printf("The entered string is a palindrome");
    else printf("The entered string is not a palindrome ");

}