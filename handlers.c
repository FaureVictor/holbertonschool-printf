#include "main.h"
#include <unistd.h>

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

/**
 * print_number - print a number for each %integers
 * @n: the integer to print
 * Return: number of characters printed
 */
int print_number(int n)
{
	unsigned int num;
	unsigned int divisor;
	int count = 0;
	int printed;

	if (n < 0)
	{
		printed = _putchar('-');
		if (printed == -1)
			return (-1);
		count += printed;
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
		num = (unsigned int)n;

	divisor = 1;
	while (num / divisor >= 10)
		divisor *= 10;

	while (divisor > 0)
	{
		printed = _putchar((char)((num / divisor) + '0'));
		if (printed == -1)
			return (-1);
		count += printed;
		num %= divisor;
		divisor /= 10;
	}
	return (count);
}
