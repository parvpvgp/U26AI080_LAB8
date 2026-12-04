#include<stdio.h>
#include<ctype.h>
int main(){
    char str[100],ch;
    int flag=0;
    printf("Enter the string:");
    fgets(str,sizeof(str),stdin);
    printf("Enter the character that you want to search");
    scanf("%c",&ch);
    for (int i=0;str[i]!='\0';i++){
        if(str[i]==ch){
            flag=1;
            break;
        }
    }
    if (flag == 1) {
        printf("Character '%c' is present in the string.\n", ch);
    } else {
        printf("Character '%c' is not present in the string.\n", ch);
    }

    return 0;
    
}