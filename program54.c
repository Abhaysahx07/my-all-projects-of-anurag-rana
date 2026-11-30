 #include <stdio.h>

struct Student {
	char name[100];
	int rollNumber;
	float marks;
};

int main(void) {
	struct Student student;

	printf("Enter student name: ");
	if (scanf(" %99[^\n]", student.name) != 1) return 1;

	printf("Enter roll number: ");
	if (scanf("%d", &student.rollNumber) != 1) return 1;

	printf("Enter marks: ");
	if (scanf("%f", &student.marks) != 1) return 1;

	printf("\nStudent Details\n");
	printf("Name: %s\n", student.name);
	printf("Roll number: %d\n", student.rollNumber);
	printf("Marks: %.2f\n", student.marks);
	return 0;
}
