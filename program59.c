/* Example of nested structures in C */
#include <stdio.h>

struct Address {
	char city[50];
	int pinCode;
};

struct Student {
	int rollNumber;
	char name[50];
	struct Address address;
};

int main(void) {
	struct Student student = {101, "Ayush", {"Delhi", 110001}};

	printf("Roll number: %d\n", student.rollNumber);
	printf("Name: %s\n", student.name);
	printf("City: %s\n", student.address.city);
	printf("PIN code: %d\n", student.address.pinCode);

	return 0;
}
