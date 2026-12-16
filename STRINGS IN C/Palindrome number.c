#include <stdio.h>

int main() {
    int n, original, reversed = 0, remainder;

    printf("Enter an integer: ");
    scanf("%d", &n);

    // Negative numbers are not palindromes
    if (n < 0) {
        printf("%d is not a palindrome.\n", n);
        return 0;
    }

    original = n;

    // Reverse the number digit by digit
    while (n != 0) {
        remainder = n % 10;                  // Extract the last digit
        reversed = reversed * 10 + remainder; // Append it to reversed
        n /= 10;                             // Remove the last digit
    }

    // Compare original with reversed
    if (original == reversed) {
        printf("%d is a palindrome.\n", original);
    } else {
        printf("%d is not a palindrome.\n", original);
    }

    return 0;
}
