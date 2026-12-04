#include<stdio.h>
#include<string.h>
#include<ctype.h>
int main(){
    char str[100];
    char str2[100];
    int temp;
    printf("Enter a String:");
    fgets(str,sizeof(str),stdin);
    int i=0;
    str[strcspn(str,"\n")]='\0';
    int len=strlen(str);
    for (i=0;i<len-1;i++){
        for(int j=i+1;j<len;j++){
           if (tolower(str[i]) > tolower(str[j])){
            temp=str[i];
            str[i]=str[j];
            str[j]=temp;
           }
        }
        
    }
    printf("Sorted string: %s\n", str);

    return 0;
}