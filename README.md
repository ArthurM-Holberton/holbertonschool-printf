# Holberton School — Printf

This project implements `_printf`, a simplified version of the C standard library's `printf` function. It writes formatted text to standard output and returns a character count.

## Usage

Include `main.h` in any C file that calls `_printf`.

```c
#include "main.h"

int main(void)
{
	int count;

	count = _printf("Hello %s! %c %d %i %%\n", "Bob", 'A', -42, 0);
	return (count != 21);
}
```

Expected output:

```text
Hello Bob! A -42 0 %
```

`_printf` returns `21`, including the newline. In this example, `main` returns `0` when the count matches.

## Supported conversions

 Specifier , Description , Example output 
| `%c` | Prints one character.  `A` 
| `%s` | Prints a string. A null string pointer is displayed as (null).  `Bob` 
| `%%` | Prints a literal percent sign without reading an argument. `%` 
| `%d` | Prints a signed decimal integer.  `-42` 
| `%i` | Prints a signed decimal integer, just like `%d`. | `0` |

## Project files

 File , Description 

 `main.h` | Declares `_printf` and its helper functions, includes `<stdarg.h>`, and uses an include guard. |
 `_printf.c` | Reads the format string, calls the appropriate conversion handler, and calculates the return value. |
 `_putchar.c` | Writes one byte to standard output using `write`. |
 `print_funcs.c` | Contains `print_char`, `print_string`, and `print_percent` for `%c`, `%s`, and `%%`. |
 `print_int.c` | Contains `print_int` and `print_number` for `%d` and `%i`. |

## How it works

1. `_printf` initializes the variable argument list with `va_start` and reads the format string from left to right.
2. Ordinary characters are sent directly to `_putchar`. When `_printf` finds `%`, it checks the next character to choose the conversion handler.
3. The handler uses `va_arg` to read the next argument when needed. For example, `%c` reads an `int` because character arguments are promoted to `int`. `%%` leaves the argument list untouched.
4. For `%d` and `%i`, `print_int` reads the integer and prints a minus sign if needed. It passes the unsigned magnitude to `print_number`. For `42`, the recursive call prints `4` first, then the original call prints `2`. The magnitude calculation also handles `INT_MIN`.
5. `_printf` adds each result to the total and calls `va_end` before returning.

An unknown conversion such as `%q` is printed literally. A null format, a trailing single `%`, or a count that would exceed `INT_MAX` returns `-1`. The conversion helpers do not consistently report write failures.

## Compilation

The project targets Ubuntu 20.04 LTS and uses GCC in GNU89 mode. From the project root, compile the implementation files with:


gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -Wno-format \
    -c _printf.c _putchar.c print_funcs.c print_int.c
    

The `-c` option produces object files (`.o`). To run the usage example, link those object files with a C file that defines `main`. Keep generated files out of the repository.

## Scope

The project follows the Betty coding style. Format flags, field width, precision, and length modifiers are outside the scope of these tasks.

## Tasks

- 0. Basic conversions. Added `%c`, `%s`, and `%%` support.
- 1. Signed decimal integers. Added `%d` and `%i` support.