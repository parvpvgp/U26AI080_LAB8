#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    printf("Enter the String:");
    fgets(str,sizeof(str),stdin);
    int countlower=0,countupper=0,countspecial=0,countdigit=0;
    int i=0;
    while(str[i]!='\0'){
        if(islower(str[i])){
            countlower++;
        }
        if(isupper(str[i])){
            countupper++;
        }
        if(isdigit(str[i])){
            countdigit++;
        }
        else{
            countspecial++;
        }
        i++;
        
    }
    printf("Total Lower Case Letters: %d\n",countlower);
    printf("Total Upper Case Letters: %d\n",countupper);
    printf("Total Digits: %d\n",countdigit);
    printf("Total Special Characters: %d",countspecial);
}