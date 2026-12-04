#include<stdio.h>
#include<string.h>
int main(){
    char str1[100];
    char str2[100];
    char str3[100];
    int i=0;
    int j;
    char str4[100];
    printf("Enter the STR1:");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the STR2:");
    fgets(str2,sizeof(str2),stdin);
    int len1=strlen(str1);
    int len2=strlen(str2);
    printf("Length of first and second string is %d\t and %d",len1,len2);
    strcpy(str3,str1);
    printf("copied string is %s\n",str3);
    strcpy(str4,str1);
    strcat(str4,str2);
    printf("Concatenated STring is %s",str4);
    j= strcmp(str1,str2);
    if (j==0){

    printf("Both the strings are equal");
    }


}