#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of scores: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array size must be positive.\n");
        return 0;
    }

    int scores[n];

    // Input scores
    printf("Enter %d scores:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Initialize max and min with the first element
    int max = scores[0];
    int min = scores[0];

    // Traverse array to find max and min
    for (int i = 1; i < n; i++) {
        if (scores[i] > max)
            max = scores[i];
        if (scores[i] < min)
            min = scores[i];
    }

    printf("Maximum score: %d\n", max);
    printf("Minimum score: %d\n", min);

    return 0;
}
