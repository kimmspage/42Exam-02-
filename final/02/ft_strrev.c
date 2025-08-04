// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_strrev
Expected files   : ft_strrev.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that reverses (in-place) a string.

It must return its parameter.

Your function must be declared as follows:

char    *ft_strrev(char *str);

--------------------------------------------------------------------------------
*/

char    *ft_strrev(char *str)
{
	int i = 0, len = 0;
	char tmp;

	if (!str)
		return (str);
	while (str[len])
		len++;
	len--;
	while (i < len)
	{
		tmp = str[i];
		str[i] = str[len];
		str[len] = tmp;
		i++;
		len--;
	}
	return (str);
}
