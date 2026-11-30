#ifndef MAIN_H
#define MAIN_H

#include <stdarg.h>
#include <unistd.h>

/* Main function */
int _printf(const char *format, ...);

/* Character output */
int _putchar(char c);
int handle_c(va_list list);
int print_string(va_list args);
int print_percent(va_list args);

#endif /* MAIN_H */
