#include <stdio.h>
#include <string.h>

typedef struct {
	char name[100];
	char course[100];
	int rollNumber;
	int age;
	float marks;
} Student;

int main(void) {
	Student student;

	printf("Enter student name: ");
	if (fgets(student.name, sizeof(student.name), stdin) == NULL) return 1;
	student.name[strcspn(student.name, "\n")] = '\0';

	printf("Enter course: ");
	if (fgets(student.course, sizeof(student.course), stdin) == NULL) return 1;
	student.course[strcspn(student.course, "\n")] = '\0';

	printf("Enter roll number, age, and marks: ");
	if (scanf("%d %d %f", &student.rollNumber, &student.age, &student.marks) != 3) {
		printf("Invalid input.\n");
		return 1;
	}

	printf("\nStudent Details\n");
	printf("Name: %s\n", student.name);
	printf("Course: %s\n", student.course);
	printf("Roll number: %d\n", student.rollNumber);
	printf("Age: %d\n", student.age);
	printf("Marks: %.2f\n", student.marks);

	return 0;
}
