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
