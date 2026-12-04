#include <unistd.h>

/**
 * _putchar - Écrit un caractère sur la sortie standard
 * @c: Le caractère à écrire
 *
 * Return: 1 si le caractère a été écrit, -1 en cas d'erreur
 */
int _putchar(char c)
{
	return (write(1, &c, 1));
}
