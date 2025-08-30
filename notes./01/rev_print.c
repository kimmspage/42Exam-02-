// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : rev_print
Expected files   : rev_print.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string, and displays the string in reverse
followed by a newline.

If the number of parameters is not 1, the program displays a newline.

Examples:

$> ./rev_print "zaz" | cat -e
zaz$
$> ./rev_print "dub0 a POIL" | cat -e
LIOP a 0bud$
$> ./rev_print | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char *av[])
{
		int i;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		i = 0;
		// Encontramos la longitud del string
		while (av[1][i])
			i++;
		// Imprimimos el string desde el final hacia el inicio
		while (i--)
			write(1, &av[1][i], 1);
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
}
//grademe sucess