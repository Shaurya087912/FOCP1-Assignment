#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("-1\n");
        return 0;
    }

    int arr[n];
    int printed = 0; // flag to check if any duplicates were printed

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    
    for (int i = 0; i < n; i++) {
        int count = 0;

        // Check if arr[i] has already been printed
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                count = -1; // already counted, skip
                break;
            }
        }

        if (count == -1)
            continue;

        // Count occurrences of arr[i]
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j])
                count++;
        }

        if (count > 0) { // duplicate found
            printf("%d ", arr[i]);
            printed = 1;
        }
    }

    if (!printed)
        printf("-1");

    printf("\n");

    return 0;
}
