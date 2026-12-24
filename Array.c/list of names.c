#include <stdio.h>

int main() {
    char names[4][10] = {"Amit", "Neha", "Rohit", "Priya"};
    int i;

    printf("Names in the list:\n");
    for (i = 0; i < 4; i++) {
        printf("%d. %s\n", i + 1, names[i]);
    }

    printf("\nnames[2]    = %s\n", names[2]);
    printf("names[2][0] = %c\n", names[2][0]);
    printf("names[1][2] = %c\n", names[1][2]);
    return 0;
}
