#include <stdio.h>
#include <limits.h>
#include "../main.h"

/**
 * main - tests the project printf against the standard printf
 * Return: 0 on success, 1 on failure
 */
int main(void)
{
	int custom_count;
	int standard_count;

	custom_count = _printf("Hello %s%c %%\n", "Holberton", '!');
	standard_count = printf("Hello %s%c %%\n", "Holberton", '!');
	if (custom_count != standard_count)
		return (1);
	if (_printf("[%s]\n", (char *)NULL) != 9)
		return (1);
	if (_printf("") != 0)
		return (1);
	if (_printf("%") != -1)
		return (1);
	if (_printf(NULL) != -1)
		return (1);
	custom_count = _printf("%d %i %d %d\n", 42, -42, 0, INT_MAX);
	standard_count = printf("%d %i %d %d\n", 42, -42, 0, INT_MAX);
	if (custom_count != standard_count)
		return (1);
	custom_count = _printf("%d\n", INT_MIN);
	standard_count = printf("%d\n", INT_MIN);
	if (custom_count != standard_count)
		return (1);
	if (_printf("%i %d\n", 10000, 10000) != 12)
		return (1);

	return (0);
}
