#include <stdio.h>

int main() {
    int marks[3][4] = {{78, 85, 90, 66},
                       {88, 92, 79, 85},
                       {55, 60, 72, 48}};

    for (int i = 0; i < 3; i++) {
        int total = 0;
        for (int j = 0; j < 4; j++) {
            total += marks[i][j];
        }
        printf("Student %d: total = %d, average = %.2f\n", i + 1, total, (float) total / 4);
    }

    return 0;
}
