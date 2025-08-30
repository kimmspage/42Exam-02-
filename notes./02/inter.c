// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : inter
Expected files   : inter.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes two strings and displays, without doubles, the
characters that appear in both strings, in the order they appear in the first
one.

The display will be followed by a \n.

If the number of arguments is not 2, the program displays \n.

Examples:

$>./inter "padinton" "paqefwtdjetyiytjneytjoeyjnejeyj" | cat -e
padinto$
$>./inter ddf6vewg64f gtwthgdwthdwfteewhrtag6h4ffdhsd | cat -e
df6ewg4$
$>./inter "rien" "cette phrase ne cache rien" | cat -e
rien$
$>./inter | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	i;
	int	j;
	int	written[256] = {0};

	// Verificamos que haya exactamente 2 argumentos
	if (argc == 3)
	{
		i = 0;
		while (argv[1][i])
		{
			// Si no hemos escrito este carácter antes
			if (!written[(unsigned char)argv[1][i]])
			{
				j = 0;
				// Buscamos el carácter en el segundo string
				while (argv[2][j] && argv[2][j] != argv[1][i])
					j++;
				// Si lo encontramos, lo escribimos y lo marcamos como escrito
				if (argv[2][j])
				{
					write(1, &argv[1][i], 1);
					written[(unsigned char)argv[1][i]] = 1;
				}
			}
			i++;
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success 