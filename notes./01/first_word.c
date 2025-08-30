// kimmspage | This file is part of the 42 Exam (02) project.

/* Assignment name  : first_word
Expected files   : first_word.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string and displays its first word, followed by a
newline.

A word is a section of string delimited by spaces/tabs or by the start/end of
the string.

If the number of parameters is not 1, or if there are no words, simply display
a newline.

Examples:

$> ./first_word "FOR PONY" | cat -e
FOR$
$> ./first_word "this        ...    is sparta, then again, maybe    not" | cat
	-e
this$
$> ./first_word "   " | cat -e
$
$> ./first_word "a" "b" | cat -e
$
$> ./first_word "  lorem,ipsum  " | cat -e
lorem,ipsum$
$>

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0;

	// Verificamos que haya exactamente un argumento (además del nombre del programa)
	if (ac == 2)
	{
		// Saltamos los espacios y tabs al inicio del string
		while (av[1][i] == ' ' || av[1][i] == '\t')
			i++;
		// Imprimimos caracteres hasta encontrar un espacio, tab o final de string
		while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
			write(1, &av[1][i++], 1);
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success