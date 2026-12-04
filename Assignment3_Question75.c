#include<stdio.h>
int main(){
    char str1[100];
    char str2[100];
    int i=0,j=0;
    printf("Enter the first string:");
    fgets(str1,sizeof(str1),stdin);
    printf("Enter the second string:");
    fgets(str1,sizeof(str1),stdin);
    while(str1[i]!='\0' || str2[i]!='\0'){
        if(str1[i]-str2[i]!=0){
            j=1;
            break;
        }
        i++;
        
    }
    if (j==0){
       printf("Both are equal");
    }
    else printf("Both are unequal");    
}