#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of scores: ");
    scanf("%d", &n);

    int scores[n];
    int even_array[n]; // Maximum possible size = n
    int odd_array[n];  // Maximum possible size = n
    int even_count = 0, odd_count = 0;

    // Input scores
    printf("Enter %d scores:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &scores[i]);
    }

    // Traverse and separate into even and odd arrays
    for (int i = 0; i < n; i++) {
        if (scores[i] % 2 == 0) {
            even_array[even_count] = scores[i];
            even_count++;
        } else {
            odd_array[odd_count] = scores[i];
            odd_count++;
        }
    }

    // Print even scores
    printf("Even scores: ");
    if (even_count == 0)
        printf("None");
    else {
        for (int i = 0; i < even_count; i++)
            printf("%d ", even_array[i]);
    }
    printf("\n");

    // Print odd scores
    printf("Odd scores: ");
    if (odd_count == 0)
        printf("None");
    else {
        for (int i = 0; i < odd_count; i++)
            printf("%d ", odd_array[i]);
    }
    printf("\n");

    return 0;
}
