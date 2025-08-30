// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : last_word
Expected files   : last_word.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string and displays its last word followed by a \n.

A word is a section of string delimited by spaces/tabs or by the start/end of
the string.

If the number of parameters is not 1, or there are no words, display a newline.

Example:

$> ./last_word "FOR PONY" | cat -e
PONY$
$> ./last_word "this        ...       is sparta, then again, maybe    not" | cat
	-e
not$
$> ./last_word "   " | cat -e
$
$> ./last_word "a" "b" | cat -e
$
$> ./last_word "  lorem,ipsum  " | cat -e
lorem,ipsum$
$>

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char **av)
{
	int	i;
	int	j;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		i = 0;
		// Encontramos el final del string
		while (av[1][i])
			i++;
		// Retrocedemos saltando espacios y tabs al final
		while (--i >= 0 && (av[1][i] == ' ' || av[1][i] == '\t'));
		j = i;
		// Retrocedemos hasta encontrar el inicio de la última palabra
		while (j >= 0 && av[1][j] != ' ' && av[1][j] != '\t')
			j--;
		// Imprimimos la última palabra desde su inicio hasta su final
		while (++j <= i)
			write(1, &av[1][j], 1);
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
}
//grademe success
