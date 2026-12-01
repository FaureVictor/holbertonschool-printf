#include <stdio.h>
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

	return (0);
}
