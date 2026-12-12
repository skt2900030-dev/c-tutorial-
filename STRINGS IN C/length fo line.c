//measuring the length of the line typed 
//by the user

#include <stdio.h>

int main() {
    char s[100];
    int len = 0;

    printf("Enter a string: ");
    fgets(s, 100, stdin);

    for (int i = 0; s[i] != '\0' && s[i] != '\n'; i++) {
        len++;
    }

    printf("Length = %d\n", len);
    return 0;
}
