// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name	: ft_strpbrk
Expected files	: ft_strpbrk.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the function strpbrk
(man strpbrk).

The function should be prototyped as follows:

char	*ft_strpbrk(const char *s1, const char *s2);

---------------------------------------------------------------
*/

#include <stddef.h>

char	*ft_strpbrk(const char *s1, const char *s2)
{
	int i, j;
	// Verificamos que ambos strings no sean NULL
	if (!s1 || !s2)
		return (NULL);
	i = 0;
	// Recorremos el primer string
	while (s1[i])
	{
		j = 0;
		// Para cada carácter, lo buscamos en el segundo string
		while (s2[j])
		{
			// Si encontramos coincidencia, retornamos puntero a esa posición
			if (s1[i] == s2[j])
				return ((char *)&s1[i]);
			j++;
		}
		i++;
	}
	// Si no encontramos ninguna coincidencia, retornamos NULL
	return (NULL);
}
