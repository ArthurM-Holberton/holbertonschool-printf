#include <limits.h>
#include <stddef.h>
#include "main.h"

/**
 * _printf - Affiche du texte selon une chaîne de format
 * @format: Chaîne contenant du texte et des spécificateurs de conversion
 *
 * Return: Nombre de caractères affichés, ou -1 en cas d'erreur
 */
int _printf(const char *format, ...)
{
	va_list args;
	int count = 0;
	int printed;

	if (format == NULL)
		return (-1);

	va_start(args, format);
	for (; *format != '\0'; format++)
	{
		if (*format != '%')
			printed = _putchar(*format);
		else
		{
			format++;
			if (*format == '\0')
			{
				count = -1;
				break;
			}
			if (*format == 'c')
				printed = print_char(&args);
			else if (*format == 's')
				printed = print_string(&args);
			else if (*format == '%')
				printed = print_percent(&args);
			else if (*format == 'd' || *format == 'i')
				printed = print_int(&args);
			else
			{
				format--;
				printed = _putchar('%');
			}
		}

		if (printed < 0 || count > INT_MAX - printed)
		{
			count = -1;
			break;
		}
		count += printed;
	}
	va_end(args);
	return (count);
}
