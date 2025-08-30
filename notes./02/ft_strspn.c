// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name	: ft_strspn
Expected files	: ft_strspn.c
Allowed functions: None
---------------------------------------------------------------

Reproduce exactly the behavior of the strspn function 
(man strspn).

The function should be prototyped as follows:

size_t	ft_strspn(const char *s, const char *accept);

---------------------------------------------------------------
*/

#include <stdlib.h>

size_t	ft_strspn(const char *s, const char *accept)
{
	size_t i = 0;
	size_t j;

	// Recorremos el string principal
	while (s[i])
	{
		j = 0;
		// Para cada carácter, verificamos si está en la lista de aceptados
		while (accept[j])
		{
			// Si encontramos el carácter en accept, salimos del bucle interno
			if (s[i] == accept[j])
				break;
			j++;
		}
		// Si no encontramos el carácter en accept, retornamos la posición
		if (!accept[j])
			return (i);
		i++;
	}
	// Si todos los caracteres están en accept, retornamos la longitud total
	return (i);
}
