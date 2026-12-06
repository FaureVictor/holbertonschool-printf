# Project Holberton _printf

here is a re-implementation of the printf in C
this project was made in group by (Rokhaya and victor)

# prerequisites

- Ubuntu 20.04 systeme
- gcc

## Description

The `_printf` function produces output on the standard output according to a format, and returns the number of characters printed.

## Compilation

Files are compiled with:

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 *.c
```

To compare `_printf` with the real `printf`, add the `-Wno-format` option:

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format *.c
```

## Usage

Include the header file in your code:

```c
#include "main.h"
```

Prototype:

```c
int _printf(const char *format, ...);
```

Example:

```c
_printf("A%cB%s\n", 'x', "hi");
```

Output:

```
AxBhi
```

## Supported conversions

| Specifier | Description |
|---|---|
| `%c` | Prints a character |
| `%s` | Prints a string |
| `%%` | Prints the `%` symbol |

Flags, field width, precision and length modifiers are not handled.

## Return value and edge cases

- `_printf` returns the number of characters printed, not counting the null byte at the end of strings.
- If `format` is `NULL`, the function returns `-1`.
- If the format ends with a lone `%`, the function returns `-1`.
- If a `%s` string is `NULL`, `(null)` is printed.
- If the character after `%` is not handled (for example `%k`), the `%` and that character are printed as they are.

## Project files

| File | Role |
|---|---|
| `main.h` | Header file: includes and prototypes |
| `printf.c` | Main function `_printf`: reads the format and handles conversions |
| `putchar.c` | Output functions (`_putchar`, `print_string`) |
| `README.md` | Project presentation |
| `man-3-printf` | Manual page for `_printf` |
| `tests/` | Test files (they contain a `main`) |

TO COMPLETE: adjust this list to match the files actually in the repository.

## Flowchart
Here is the first flow chart of printf in the first part of the project
<img width="1568" height="2080" alt="flow chart  print f" src="https://github.com/user-attachments/assets/ec94d95a-ad16-4b0b-a093-06b6d2fbf8e0" />

here is the final flow chart of printf (the one in the second part of the project)
<img width="1568" height="1910" alt="flowchart_printf_2emepartieproj" src="https://github.com/user-attachments/assets/26373d69-6b5e-422d-b4f9-36836edeb76b" />

## Tests

Test files are in the `tests/` folder. To compare `_printf` with the real `printf`:

```
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format printf.c putchar.c tests/main.c -o test
./test
```

TO COMPLETE: adapt the file names to your tests.

## Authors

- Victor Fauré - [FaureVictor](https://github.com/FaureVictor)
- Rokhaya - [rokhayaasy-cmyk](https://github.com/rokhayaasy-cmyk)

