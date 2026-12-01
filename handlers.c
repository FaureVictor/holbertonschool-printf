#include "main.h"

/**
 * handle_c - handles the %c conversion
 * @list: list of arguments
 * Return: number of characters printed
 */
int handle_c(va_list list)
{
	return (_putchar(va_arg(list, int)));
}

/**
 * print_string - handles the %s conversion
 * @str: string to print
 * Return: number of characters printed
 */
int print_string(const char *str)
{
	int i = 0;

	if (str == NULL)
		str = "(null)";

	while (str[i] != '\0')
	{
		if (_putchar(str[i]) == -1)
			return (-1);
		i++;
	}

	return (i);
}
