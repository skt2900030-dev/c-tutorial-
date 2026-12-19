/*
 program to reverse a string in C using string concept.
*/  

#include <stdio.h>
#include <string.h>

void reverseString(char *str) {
    if (str == NULL) return; // Guard against NULL pointers
    
    size_t left = 0;
    size_t right = strlen(str);
    
    // Swap characters from both ends moving inward
    while (left < right) {
        right--; // Decrement first to avoid unsigned underflow on empty strings
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
    }
}

int main(void) {
    char text[] = "Hello, World!";
    reverseString(text);
    printf("Reversed: %s\n", text); // Output: !dlroW ,olleH
    return 0;
}
