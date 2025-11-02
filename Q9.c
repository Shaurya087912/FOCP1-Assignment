#include <stdio.h>

int main() {
    int n;
    
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Linear search for 99
    int foundIndex = -1; // -1 indicates not found
    for (int i = 0; i < n; i++) {
        if (arr[i] == 99) {
            foundIndex = i; // store index of first occurrence
            break;          // stop searching
        }
    }

    if (foundIndex != -1)
        printf("The first occurrence of 99 is at index %d.\n", foundIndex);
    else
        printf("99 is not found in the array.\n");

    return 0;
}
