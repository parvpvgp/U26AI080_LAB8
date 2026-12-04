#include<stdio.h>

int main(){
    char str1[100];
    char str2[100];
    printf("Enter STR1:");
    fgets(str1,sizeof(str1),stdin);
    
    int i=0,j=0;
    while(str1[i]!='\0'){
        i++;
    }
    j=i-1;
    i=0;
    while(str1[i]!='\0'){
        str2[j]=str1[i];
        i++;
        j--;
    }
    str2[i]='\0';
    printf("Reversed string: ");
    fputs(str2,stdout);
    

}