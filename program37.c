#include <stdio.h>

void getStudentDetails(int n, int count)
{
    char name[50];
    float marks;

    if (count > n)
        return;

    printf("Enter name of student %d: ", count);
    scanf(" %[^\n]", name);

    printf("Enter marks of student %d: ", count);
    scanf("%f", &marks);

    printf("Student %d - Name: %s, Marks: %.2f\n", count, name, marks);

    getStudentDetails(n, count + 1);
}

int main()
{
    int n;

    printf("Enter number of students: ");
    scanf("%d", &n);

    getStudentDetails(n, 1);

    return 0;
}
