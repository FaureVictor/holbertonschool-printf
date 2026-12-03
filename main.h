#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>
#include <stddef.h>

int _printf(const char *format, ...);
int _putchar(char c);
int handle_c(va_list list);
int print_string(const char *str);
int print_number(int n);

#endif
