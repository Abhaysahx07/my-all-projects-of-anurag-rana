#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
    float marks;
};

int main() {
    struct Student students[3];
    int i;

    for (i = 0; i < 3; i++) {
        printf("Enter details of student %d:\n", i + 1);
        printf("Roll number: ");
        scanf("%d", &students[i].rollNo);
        printf("Name: ");
        scanf("%29s", students[i].name);
        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\nStudent Details:\n");
    for (i = 0; i < 3; i++) {
        printf("Roll Number: %d, Name: %s, Marks: %.2f\n",
               students[i].rollNo, students[i].name, students[i].marks);
    }

    return 0;
}
