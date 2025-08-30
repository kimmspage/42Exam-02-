// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : repeat_alpha
Expected files   : repeat_alpha.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program called repeat_alpha that takes a string and display it
repeating each alphabetical character as many times as its alphabetical index,
followed by a newline.

'a' becomes 'a', 'b' becomes 'bb', 'e' becomes 'eeeee', etc...

Case remains unchanged.

If the number of arguments is not 1, just display a newline.

Examples:

$>./repeat_alpha "abc"
abbccc
$>./repeat_alpha "Alex." | cat -e
Alllllllllllleeeeexxxxxxxxxxxxxxxxxxxxxxxx.$
$>./repeat_alpha 'abacadaba 42!' | cat -e
abbacccaddddabba 42!$
$>./repeat_alpha | cat -e
$
$>
$>./repeat_alpha "" | cat -e
$
$>
--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0, j, count;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		while (av[1][i])
		{
			count = 1; // Por defecto imprimimos una vez (para no-letras)
			// Si es una letra mayúscula, calculamos su posición en el alfabeto
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				count = av[1][i] - 'A' + 1; // A=1, B=2, C=3, etc.
			// Si es una letra minúscula, calculamos su posición en el alfabeto
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				count = av[1][i] - 'a' + 1; // a=1, b=2, c=3, etc.
			
			// Imprimimos el carácter 'count' veces
			j = 0;
			while (j++ < count)
				write(1, &av[1][i], 1);
			i++;
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success
