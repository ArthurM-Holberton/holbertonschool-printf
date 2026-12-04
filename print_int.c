
#include "main.h"

/**
 * print_number - Prints an unsigned integer
 * @n: Number to print
 *
 * Return: Number of characters printed
 */
int print_number(unsigned int n)
{
	int count;

	count = 0;
	if (n >= 10)
		count += print_number(n / 10);
	count += _putchar((n % 10) + '0');
	return (count);
}

/**
 * print_int - Prints an integer
 * @args: List of arguments
 *
 * Return: Number of characters printed
 */
int print_int(va_list *args)
{
	int n;
	unsigned int num;
	int count;

	n = va_arg(*args, int);
	count = 0;

	if (n < 0)
	{
		count += _putchar('-');
		num = (unsigned int)(-(n + 1)) + 1;
	}
	else
		num = (unsigned int)n;

	count += print_number(num);
	return (count);
}
