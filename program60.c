#include <stdio.h>

struct Student {
    int rollNo;
    char name[30];
};

int main() {
    struct Student student;
    struct Student *ptr = &student;

    printf("Enter roll number: ");
    scanf("%d", &ptr->rollNo);

    printf("Enter name: ");
    scanf("%29s", ptr->name);

    printf("\nRoll Number: %d", ptr->rollNo);
    printf("\nName: %s\n", ptr->name);

    return 0;
}
