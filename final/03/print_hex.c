// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : print_hex
Expected files   : print_hex.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a positive (or zero) number expressed in base 10,
and displays it in base 16 (lowercase letters) followed by a newline.

If the number of parameters is not 1, the program displays a newline.

Examples:

$> ./print_hex "10" | cat -e
a$
$> ./print_hex "255" | cat -e
ff$
$> ./print_hex "5156454" | cat -e
4eae66$
$> ./print_hex | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

void print_hex(int nbr)
{
	if (nbr >= 16)
		print_hex(nbr / 16);
	write(1, &"0123456789abcdef"[nbr % 16], 1);
}

int main(int ac, char **av)
{
	int nbr = 0;
	int i = 0;

	if (ac == 2)
	{
		while (av[1][i] >= '0' && av[1][i] <= '9')
		{
			nbr = nbr * 10 + av[1][i] - '0';
			i++;
		}
		print_hex(nbr);
	}
	write(1, "\n", 1);
	return (0);
}

//grademe success
