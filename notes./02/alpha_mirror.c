// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : alpha_mirror
Expected files   : alpha_mirror.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program called alpha_mirror that takes a string and displays this string
after replacing each alphabetical character by the opposite alphabetical
character, followed by a newline.

'a' becomes 'z', 'Z' becomes 'A'
'd' becomes 'w', 'M' becomes 'N'

and so on.

Case is not changed.

If the number of arguments is not 1, display only a newline.

Examples:

$>./alpha_mirror "abc"
zyx
$>./alpha_mirror "My horse is Amazing." | cat -e
Nb slihv rh Znzarmt.$
$>./alpha_mirror | cat -e
$
$>

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
		while (av[1][i])
		{
			// Si es mayúscula, la reemplazamos por su opuesta en el alfabeto
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				av[1][i] = 'Z' - av[1][i] + 'A';
			// Si es minúscula, la reemplazamos por su opuesta en el alfabeto
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				av[1][i] = 'z' - av[1][i] + 'a';
			// Imprimimos el carácter (modificado o no)
			write(1, &av[1][i++], 1);
		}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success