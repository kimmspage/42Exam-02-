// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : wdmatch
Expected files   : wdmatch.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and checks whether it's possible to
write the first string with characters from the second string, while respecting
the order in which these characters appear in the second string.

If it's possible, the program displays the string, followed by a \n, otherwise
it simply displays a \n.

If the number of arguments is not 2, the program displays a \n.

Examples:

$>./wdmatch "faya" "fgvvfdxcacpolhyghbreda" | cat -e
faya$
$>./wdmatch "faya" "fgvvfdxcacpolhyghbred" | cat -e
$
$>./wdmatch "quarante deux" "qfqfsudf arzgsayns tsregfdgs sjytdekuoixq " | cat -e
quarante deux$
$>./wdmatch "error" rrerrrfiiljdfxjyuifrrvcoojh | cat -e
$
$>./wdmatch | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;
	int j = 0;

	// Verificamos que haya exactamente 2 argumentos
	if (ac == 3)
	{
		// Intentamos encontrar todos los caracteres del primer string en el segundo
		while (av[1][i] && av[2][j])
		{
			// Si encontramos el carácter, avanzamos en el primer string
			if (av[1][i] == av[2][j])
				i++;
			// Siempre avanzamos en el segundo string
			j++;
		}
		// Si encontramos todos los caracteres del primer string, lo imprimimos
		if (!av[1][i])
		{
			i = 0;
			while (av[1][i])
				write(1, &av[1][i++], 1);
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
