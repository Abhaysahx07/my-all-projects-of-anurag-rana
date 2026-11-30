#include <stdio.h>

int main() {
    int n, i, highest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of students.\n");
        return 0;
    }

    printf("Enter marks: ");
    scanf("%d", &highest);

    for (i = 1; i < n; i++) {
        int marks;
        scanf("%d", &marks);

        if (marks > highest)
            highest = marks;
    }

    printf("Highest marks = %d\n", highest);

    return 0;
}
