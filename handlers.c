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
	int count = 0; /** le compteur */
	int p; /** puissance de 10 */
	int num; /** le nombre à afficher */

	if (n < 0)
	{
		count = count + _putchar('-');
		num = -(long)n;
	}
	else
	{
		num = n;
	}

	p = 1;
	while (num / p >= 10)
	{
		p = p * 10;
	}
	while (p > 0)
	{
		count = count + _putchar((num / p) % 10 + '0');
		p = p / 10;
	}

	return (count);
}
