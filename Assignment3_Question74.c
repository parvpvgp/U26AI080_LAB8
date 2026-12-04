#include<stdio.h>
int main(){
    char str1[100];
    char str2[100];
    int i=0;
    int j=0;
    printf("Enter the STR1:");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the STR2:");
    fgets(str2,sizeof(str2),stdin);
    while(str1[i]!='\0' && str1[i]!='\n'){
        i++;
    }
    while(str2[j]!='\0' ){
        str1[i]=str2[j];
        i++;
        j++;
    }
    str1[i]='\0';
    puts(str1);
    return 0;

}
