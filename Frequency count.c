

#include <stdio.h>

int main() {
    int n, i, j, count;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int visited[n]; // Tracks whether an index has already been counted

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        visited[i] = 0; // 0 means not visited yet
    }

    printf("\nElement | Frequency\n");
    printf("-------------------\n");

    for (i = 0; i < n; i++) {
        // Skip if this element was already counted in an earlier pass
        if (visited[i] == 1) {
            continue;
        }

        count = 1; // Count the element itself
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1; // Mark duplicate position as visited
            }
        }

        printf("   %d    |    %d\n", arr[i], count);
    }

    return 0;
}
