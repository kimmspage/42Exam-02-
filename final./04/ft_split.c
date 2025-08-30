// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_split
Expected files   : ft_split.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes a string, splits it into words, and returns them as
a NULL-terminated array of strings.

A "word" is defined as a part of a string delimited either by spaces/tabs/new
lines, or by the start/end of the string.

Your function must be declared as follows:

char    **ft_split(char *str);

--------------------------------------------------------------------------------
*/

#include <stdlib.h>

char	**ft_split(char *str)
{
	char	**tab;
	int		i = 0, j = 0, k, words = 0;

	while (str[i])
	{
		while (str[i] && (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'))
			i++;
		if (str[i])
			words++;
		while (str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
			i++;
	}
	
	tab = malloc(sizeof(char *) * (words + 1));
	i = 0;
	while (str[i])
	{
		while (str[i] && (str[i] == ' ' || str[i] == '\t' || str[i] == '\n'))
			i++;
		k = i;
		while (str[i] && str[i] != ' ' && str[i] != '\t' && str[i] != '\n')
			i++;
		if (i > k)
		{
			tab[j] = malloc(i - k + 1);
			for (int l = 0; l < i - k; l++)
				tab[j][l] = str[k + l];
			tab[j++][i - k] = '\0';
		}
	}
	tab[j] = NULL;
	return (tab);
}
//grademe success