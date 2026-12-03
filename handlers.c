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
	int count;
	int p;
	int num;
	count = 0;

	if(n < 0)
	{
		write('-', &n, 1);
		n++;
		num = n * -1;
	}

	p = 1;
	while (num/p >= 10)
	{
		p = p * 10;
	}
	while (p > 0)
	{
		count = count + _putchar((num / p) + '0');
		num = num %p;
		p = p / 10;
	}
	return(count);

}
