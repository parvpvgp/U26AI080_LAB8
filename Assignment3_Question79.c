#include<stdio.h>
#include<string.h>
#include<ctype.h>
int vowelcount(char str[100]){
    int i=0;
    int count=0;
    while(str[i]!='\0'&&str[i]!='\n'){
        switch(tolower(str[i])){
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':count ++;
            
        }
    i++;
    }
    return count;

}
int main(){
    char str[100];

    printf("Enter the string that you want to count the vowels:");
    fgets(str,sizeof(str),stdin);
    
    printf("The number of vowels is %d",vowelcount(str));

}