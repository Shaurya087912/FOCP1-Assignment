#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Array must have at least one element.\n");
        return 0;
    }

    int arr[n];

    // Input array elements
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int peak = -1; // to store peak index

    // Check for peak element
    for (int i = 0; i < n; i++) {
        if (i == 0) { // first element
            if (n == 1 || arr[i] >= arr[i + 1]) {
                peak = i;
                break;
            }
        } else if (i == n - 1) { // last element
            if (arr[i] >= arr[i - 1]) {
                peak = i;
                break;
            }
        } else { // middle elements
            if (arr[i] >= arr[i - 1] && arr[i] >= arr[i + 1]) {
                peak = i;
                break;
            }
        }
    }

    if (peak != -1)
        printf("A peak element is %d at index %d.\n", arr[peak], peak);
    else
        printf("No peak element found.\n");

    return 0;
}
