//program to print the name letter by letter 
// and also its first and last letter

#include <stdio.h>

int main() {
    char name[20] = "Seema Devi";
    int i;

    printf("Name : %s\n", name);

    printf("Name letter by letter: ");
    for (i = 0; name[i] != '\0'; i++) 
    {
        printf("%c ", name[i]);
    }
    printf("\n");

    printf("First letter: %c\n", name[0]);
    printf("Last letter : %c\n", name[i - 1]);
    return 0;
}
