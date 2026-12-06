#include "main.h"
#include <stdarg.h>
#include <stddef.h>


/**
 * _printf - produces output according to a format
 * @format: character string made of zero or more directives
 * @...: the values to print, one for each conversion specifier
 *
 * Return: the number of characters printed, excluding the null byte
 */
int _printf(const char *format, ...)
{
	va_list list;
	int counter = 0;
	int position = 0;
	int printed;


	if (format == NULL)
	{
		return (-1);
	}
	va_start(list, format);
	while (format[position] != '\0')
	{
		if (format[position] != '%')
		{
			printed = _putchar(format[position]);
			if (printed == -1)
			{
				va_end(list);
				return (-1);
			}
			counter += printed;
		}
		else
		{
			position++;
			if (format[position] == '\0')
			{
				va_end(list);
				return (-1);
			}
			if (format[position] == 'c')
			{
				printed = handle_c(list);
				if (printed == -1)
				{
					va_end(list);
					return (-1);
				}
				counter += printed;
			}
			else if (format[position] == 's')
			{
				printed = print_string(va_arg(list, char *));
				if (printed == -1)
				{
					va_end(list);
					return (-1);
				}
				counter += printed;
			}
			else if (format[position] == 'd' || format[position] == 'i')
			{
				printed = print_number(va_arg(list, int));
				if (printed == -1)
				{
					va_end(list);
					return (-1);
				}
				counter += printed;
			}
			else if (format[position] == '%')
			{
				printed = _putchar('%');
				if (printed == -1)
				{
					va_end(list);
					return (-1);
				}
				counter += printed;
			}
			else
			{
				
				printed = _putchar('%');
				if (printed == -1)
				{
					va_end(list);
					return (-1);
				}
				counter += printed;

				printed = _putchar(format[position]);
				if (printed == -1)
				{
					va_end(list);

					return (-1);
				}
				counter += printed;
			}
		}
		position++;
	}
	va_end(list);
	return (counter);
}
