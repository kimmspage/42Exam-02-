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

	// Verificamos que el string fuente no sea NULL
	if (!src)
		return (NULL);
	// Calculamos la longitud del string
	while (src[i])
		i++;
	// Reservamos memoria para el nuevo string (longitud + 1 para '\0')
	tmp = malloc(i + 1);
	if (!tmp)
		return (NULL);
	i = 0;
	// Copiamos cada carácter del string original
	while (src[i])
	{
		tmp[i] = src[i];
		i++;
	}
	// Agregamos el carácter nulo al final
	tmp[i] = '\0';
	return (tmp);
}
