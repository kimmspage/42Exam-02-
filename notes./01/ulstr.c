// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ulstr
Expected files   : ulstr.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that takes a string and reverses the case of all its letters.
Other characters remain unchanged.

You must display the result followed by a '\n'.

If the number of arguments is not 1, the program displays '\n'.

Examples :

$>./ulstr "L'eSPrit nE peUt plUs pRogResSer s'Il staGne et sI peRsIsTent VAnIte et auto-justification." | cat
	-e
l'EspRIT Ne PEuT PLuS PrOGrESsER S'iL STAgNE ET Si PErSiStENT vaNiTE ET AUTO-JUSTIFICATION.$
$>./ulstr "S'enTOuRer dE sECreT eSt uN sIGnE De mAnQuE De coNNaiSSanCe.  " | cat
	-e
s'ENtoUrER De SecREt EsT Un SigNe dE MaNqUe dE COnnAIssANcE.  $
$>./ulstr "3:21 Ba  tOut  moUn ki Ka di KE m'en Ka fe fot" | cat -e
3:21 bA  ToUT  MOuN KI kA DI ke M'EN kA FE FOT$
$>./ulstr | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		while (av[1][i])
		{
			// Si es mayúscula, la convertimos a minúscula (sumamos 32 en ASCII)
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				av[1][i] += 32;
			// Si es minúscula, la convertimos a mayúscula (restamos 32 en ASCII)
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				av[1][i] -= 32;
			// Imprimimos el carácter (transformado o no) y avanzamos el índice
			write(1, &av[1][i++], 1);
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success