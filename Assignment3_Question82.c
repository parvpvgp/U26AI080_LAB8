#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    
    int wordcount=0,charcount=0;
    int i=0;
    while(str[i]!='\0'&&str[i]!='\n'){
        if(!isspace(str[i])){
            charcount++;
        }
        if (isspace(str[i])){
            wordcount++;
        }
        i++;
    }

    printf("Word count : %d\n",wordcount+1);
    printf("Character Count: %d",charcount);
}