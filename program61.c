#include <stdio.h>

void compareMarks(int student1, int student2) {
    if (student1 > student2)
        printf("Student 1 has higher marks.\n");
    else if (student2 > student1)
        printf("Student 2 has higher marks.\n");
    else
        printf("Both students have equal marks.\n");
}

int main() {
    int marks1, marks2;

    printf("Enter marks of Student 1: ");
    scanf("%d", &marks1);

    printf("Enter marks of Student 2: ");
    scanf("%d", &marks2);

    compareMarks(marks1, marks2);

    return 0;
}
