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

	while (s[i])
	{
		j = 0;
		while (accept[j])
		{
			if (s[i] == accept[j])
				break;
			j++;
		}
		if (!accept[j])
			return (i);
		i++;
	}
	return (i);
}
