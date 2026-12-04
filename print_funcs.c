#include <stdarg.h>
#include <stddef.h>
#include "main.h"

/**
 * print_char - Affiche un caractère, pour la conversion %c
 * @args: Pointeur sur la liste des arguments
 *
 * Return: Nombre de caractères affichés
 */
int print_char(va_list *args)
{
	_putchar((char)va_arg(*args, int));
	return (1);
}

/**
 * print_string - Affiche une chaîne, pour la conversion %s
 * @args: Pointeur sur la liste des arguments
 *
 * Return: Nombre de caractères affichés
 */
int print_string(va_list *args)
{
	const char *str = va_arg(*args, char *);
	int count = 0;

	if (str == NULL)
		str = "(null)";
	while (str[count] != '\0')
	{
		_putchar(str[count]);
		count++;
	}
	return (count);
}

/**
 * print_percent - Affiche le signe %, pour la conversion %%
 * @args: Pointeur sur la liste des arguments, inutilisé
 *
 * Return: Nombre de caractères affichés
 */
int print_percent(va_list *args)
{
	(void)args;
	_putchar('%');
	return (1);
}
