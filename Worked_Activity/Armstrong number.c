#include <stdio.h>

int main() {
    int num, originalNum, remainder, digits = 0;
    long long result = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Handle negative numbers
    if (num < 0) {
        printf("%d is not an Armstrong number.\n", num);
        return 0;
    }

    // 1. Count the number of digits
    originalNum = num;
    if (originalNum == 0) {
        digits = 1;
    } else {
        while (originalNum != 0) {
            originalNum /= 10;
            digits++;
        }
    }

    // 2. Calculate the sum of digits raised to the power of total digits
    originalNum = num;
    while (originalNum != 0) {
        remainder = originalNum % 10;

        // Calculate remainder^digits using a loop to avoid floating-point errors
        long long power = 1;
        for (int i = 0; i < digits; i++) {
            power *= remainder;
        }

        result += power;
        originalNum /= 10;
    }

    // 3. Compare the result with the original number
    if (result == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
