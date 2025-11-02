#include <stdio.h>

int main() {
    int n, arr[100], pos, element;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n < 0 || n >= 100) {
        printf("Invalid size. Max allowed is 99.\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display original array
    printf("Original array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Choose position to insert
    printf("Choose position to insert (1=Front, 2=Middle, 3=End): ");
    scanf("%d", &pos);

    printf("Enter element to insert: ");
    scanf("%d", &element);

    int insertIndex;

    switch (pos) {
        case 1: // Front
            insertIndex = 0;
            break;
        case 2: // Middle
            insertIndex = n / 2;
            break;
        case 3: // End
            insertIndex = n;
            break;
        default:
            printf("Invalid choice.\n");
            return 0;
    }

    // Shift elements to make space
    for (int i = n; i > insertIndex; i--) {
        arr[i] = arr[i - 1];
    }

    // Insert the element
    arr[insertIndex] = element;
    n++; // increase size

    // Display updated array
    printf("Array after insertion: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
