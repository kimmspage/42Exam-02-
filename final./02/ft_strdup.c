// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_strdup
Expected files   : ft_strdup.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Reproduce the behavior of the function strdup (man strdup).

Your function must be declared as follows:

char	*ft_strdup(char *src);

--------------------------------------------------------------------------------
*/

#include <stdlib.h>

char	*ft_strdup(char *src)
{
	char	*tmp;
	int		i = 0;

	if (!src)
		return (NULL);
	while (src[i])
		i++;
	tmp = malloc(i + 1);
	if (!tmp)
		return (NULL);
	i = 0;
	while (src[i])
	{
		tmp[i] = src[i];
		i++;
	}
	tmp[i] = '\0';
	return (tmp);
}
