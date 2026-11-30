#include <stdio.h>

struct Value {
	int number;
};

int main(void)
{
	struct Value first, second;

	printf("Enter two integer values: ");
	if (scanf("%d %d", &first.number, &second.number) != 2) {
		return 1;
	}

	printf("Sum = %d\n", first.number + second.number);
	return 0;
}
