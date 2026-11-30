#include <stdio.h>

struct Pair {
	int first;
	int second;
};

int main(void) {
	struct Pair values;
	int temp;

	printf("Enter two integers: ");
	if (scanf("%d %d", &values.first, &values.second) != 2) {
		return 1;
	}

	temp = values.first;
	values.first = values.second;
	values.second = temp;

	printf("After swapping: first = %d, second = %d\n",
		   values.first, values.second);
	return 0;
}
