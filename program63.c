#include <stdio.h>

struct Student {
    int rollNo;
    char name[20];
};

int main() {
    struct Student student1, student2;

    printf("Enter roll number: ");
    scanf("%d", &student1.rollNo);

    printf("Enter name: ");
    scanf("%19s", student1.name);

    student2 = student1;

    printf("\nFirst structure: %d %s", student1.rollNo, student1.name);
    printf("\nSecond structure: %d %s", student2.rollNo, student2.name);

    return 0;
}
