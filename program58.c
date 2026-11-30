#include <stdio.h>

int main(void)
{
	int number_of_marks;
	double mark, total = 0.0;

	printf("Enter the number of marks: ");
	if (scanf("%d", &number_of_marks) != 1 || number_of_marks <= 0) {
		printf("Enter a positive number of marks.\n");
		return 1;
	}

	for (int i = 1; i <= number_of_marks; ++i) {
		printf("Enter mark %d: ", i);
		if (scanf("%lf", &mark) != 1) {
			printf("Invalid mark.\n");
			return 1;
		}
		total += mark;
	}

	printf("Average marks: %.2f\n", total / number_of_marks);
	return 0;
}
