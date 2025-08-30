// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : rotone
Expected files   : rotone.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string and displays it, replacing each of its
letters by the next one in alphabetical order.

'z' becomes 'a' and 'Z' becomes 'A'. Case remains unaffected.

The output will be followed by a \n.

If the number of arguments is not 1, the program displays \n.

Example:

$>./rotone "abc"
bcd
$>./rotone "Les stagiaires du staff ne sentent pas toujours tres bon." | cat -e
Mft tubhjbjsft ev tubgg of tfoufou qbt upvkpvst usft cpo.$
$>./rotone "AkjhZ zLKIJz , 23y " | cat -e
BlkiA aMLJKa , 23z $
$>./rotone | cat -e
$
$>
$>./rotone "" | cat -e
$
$>

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		while (av[1][i])
		{
			// Caso especial: 'Z' se convierte en 'A'
			if (av[1][i] == 'Z')
				av[1][i] = 'A';
			// Caso especial: 'z' se convierte en 'a'
			else if (av[1][i] == 'z')
				av[1][i] = 'a';
			// Para todas las demás letras, avanzamos una posición
			else if ((av[1][i] >= 'A' && av[1][i] <= 'Y') || 
					 (av[1][i] >= 'a' && av[1][i] <= 'y'))
				av[1][i]++;
			// Imprimimos el carácter (transformado o no) y avanzamos el índice
			write(1, &av[1][i++], 1);
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success