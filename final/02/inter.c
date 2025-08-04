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
	char			*s1;
	char			*s2;
	int				i;
	int				j;
	int				written[256] = {0};
	unsigned char	c;

	i = 0;
	if (argc != 3)
	{
		write(1, "\n", 1);
		return (1);
	}
	s1 = argv[1];
	s2 = argv[2];
	while (s1[i])
	{
		j = 0;
		c = (unsigned char)s1[i];
		while (s2[j] && s2[j] != s1[i])
			j++;
		if (s2[j] == s1[i] && !written[c])
		{
			write(1, &s1[i], 1);
			written[c] = 1;
		}
		i++;
	}
	write(1, "\n", 1);
	return (0);
}

//grademe