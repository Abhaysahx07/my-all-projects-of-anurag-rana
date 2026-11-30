#include <stdio.h>

int main(void)
{
	double salary, bonus;
	int years;

	printf("Enter employee salary: ");
	if (scanf("%lf", &salary) != 1 || salary < 0) {
		printf("Invalid salary.\n");
		return 1;
	}

	printf("Enter years of service: ");
	if (scanf("%d", &years) != 1 || years < 0) {
		printf("Invalid years of service.\n");
		return 1;
	}

	/* Bonus policy: 10% for 10+ years, 5% for 5-9 years, otherwise 0%. */
	if (years >= 10)
		bonus = salary * 0.10;
	else if (years >= 5)
		bonus = salary * 0.05;
	else
		bonus = 0.0;

	printf("Employee bonus: %.2f\n", bonus);
	return 0;
}
