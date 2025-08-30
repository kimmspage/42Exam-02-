// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name	: ft_strcspn
Expected files	: ft_strcspn.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the function strcspn
(man strcspn).

The function should be prototyped as follows:

size_t	ft_strcspn(const char *s, const char *reject);

---------------------------------------------------------------
*/

#include <stddef.h>

size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t	i;
	size_t	j;

	i = 0;
	// Recorremos el string principal
	while (s[i])
	{
		j = 0;
		// Para cada carácter, verificamos si está en la lista de rechazo
		while (reject[j])
		{
			// Si encontramos el carácter en reject, retornamos la posición
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;
	}
	// Si no encontramos ningún carácter rechazado, retornamos la longitud total
	return (i);
}
//grademe success