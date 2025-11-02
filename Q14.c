#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int isPrime(int num) {
    if (num <= 1)
        return 0; // not prime
    if (num == 2)
        return 1; // 2 is prime
    if (num % 2 == 0)
        return 0; // even numbers >2 are not prime

    int sqrtNum = (int)sqrt(num);
    for (int i = 3; i <= sqrtNum; i += 2) {
        if (num % i == 0)
            return 0; // divisible by a number → not prime
    }
    return 1; // prime
}

int main() {
    int n, primeCount = 0;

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

    // Count prime numbers
    for (int i = 0; i < n; i++) {
        if (isPrime(arr[i])) {
            primeCount++;
        }
    }

    printf("Total number of prime numbers in the array: %d\n", primeCount);

    return 0;
}
