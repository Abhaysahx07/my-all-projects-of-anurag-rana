#include <stdio.h>
#include <string.h>

void printCharacter(const char *text, int position)
{
	size_t length = strlen(text);

	if (position < 1 || (size_t)position > length) {
		printf("Invalid position.\n");
		return;
	}

	printf("Character at position %d: %c\n", position, text[position - 1]);
}

int main(void)
{
	char text[256];
	int position;

	printf("Enter a string: ");
	if (fgets(text, sizeof(text), stdin) == NULL) {
		return 1;
	}
	text[strcspn(text, "\n")] = '\0';

	printf("Enter the character position (starting from 1): ");
	if (scanf("%d", &position) != 1) {
		printf("Invalid position.\n");
		return 1;
	}

	printCharacter(text, position);
	return 0;
}
