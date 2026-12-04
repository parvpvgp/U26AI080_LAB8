#include <stdio.h>
#include <string.h>

int main() {
    char name[100];

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strcspn(name, "\n")] = '\0'; 

    printf("\nCharacter -> ASCII Code\n");
    
    for (int i = 0; name[i] != '\0'; i++) {
        printf("    %c ->  %d\n", name[i], name[i]);
        
    }

    return 0;
}
