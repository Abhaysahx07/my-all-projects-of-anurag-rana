#include <stdio.h>

struct Student {
	int rollNumber;
	char name[50];
	float marks;
};

void readStudent(struct Student *student) {
	printf("Enter roll number: ");
	scanf("%d", &student->rollNumber);

	printf("Enter name: ");
	scanf(" %49[^\n]", student->name);

	printf("Enter marks: ");
	scanf("%f", &student->marks);
}

void displayStudent(struct Student student) {
	printf("\nStudent details\n");
	printf("Roll number: %d\n", student.rollNumber);
	printf("Name: %s\n", student.name);
	printf("Marks: %.2f\n", student.marks);
}

int main(void) {
	struct Student student;

	readStudent(&student);
	displayStudent(student);

	return 0;
}
