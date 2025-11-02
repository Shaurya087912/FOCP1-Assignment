#include <stdio.h>

int main() {
    int n, arr[100], pos;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0 || n > 100) {
        printf("Invalid array size.\n");
        return 0;
    }

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    // Display original array
    printf("Original array: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    // Choose position to delete
    printf("Choose position to delete (1=Front, 2=Middle, 3=End): ");
    scanf("%d", &pos);

    int deleteIndex;

    switch (pos) {
        case 1: // Front
            deleteIndex = 0;
            break;
        case 2: // Middle
            deleteIndex = n / 2;
            break;
        case 3: // End
            deleteIndex = n - 1;
            break;
        default:
            printf("Invalid choice.\n");
            return 0;
    }

    // Shift elements to remove the element
    for (int i = deleteIndex; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--; // Decrease array size

    // Display updated array
    printf("Array after deletion: ");
    for (int i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}
