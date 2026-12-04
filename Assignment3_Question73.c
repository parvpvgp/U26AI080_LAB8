#include <stdio.h>
int main() {
    char str1[100];
    char str2[100];
    int i = 0; 
    printf("Enter the string no 1: ");
    fgets(str1, sizeof(str1), stdin);
    while (str1[i] != '\0') {
        str2[i] = str1[i]; 
        i++;
    }
    str2[i] = '\0';     
    printf("Copied String: ");
    puts(str2);

    return 0;
}
