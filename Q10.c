#include <stdio.h>

int main() {
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    int marks[n];

    // Input marks of all students
    printf("Enter marks of %d students:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &marks[i]);
    }

    int count = 0;

    printf("Students scoring 99 are at positions: ");
    for (int i = 0; i < n; i++) {
        if (marks[i] == 99) {
            printf("%d ", i); // index or "student number"
            count++;
        }
    }

    if (count == 0)
        printf("None");
    
    printf("\nTotal number of students who scored 99: %d\n", count);

    return 0;
}
