// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_itoa
Expected files   : ft_itoa.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write a function that takes an int and converts it to a null-terminated string.
The function returns the result in a char array that you must allocate.

Your function must be declared as follows:

char	*ft_itoa(int nbr);

--------------------------------------------------------------------------------
*/

#include <stdlib.h>

char	*ft_itoa(int nbr)
{
	char	*str;
	int		len = 0, i;
	long	n = nbr;
	long	temp = n;

	if (n <= 0)
		len++;
	while (temp && ++len)
		temp /= 10;
	str = malloc(len + 1);
	str[len] = '\0';
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	i = len - 1;
	while (n >= 10)
		str[i--] = n % 10 + '0', n /= 10;
	str[i] = n + '0';
	return (str);
}
//grademe success