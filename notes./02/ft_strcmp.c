// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_strcmp
Expected files   : ft_strcmp.c
Allowed functions:
--------------------------------------------------------------------------------

Reproduce the behavior of the function strcmp (man strcmp).

Your function must be declared as follows:

int	ft_strcmp(char *s1, char *s2);

--------------------------------------------------------------------------------
*/

int	ft_strcmp(char *s1, char *s2)
{
	int	i;

	i = 0;
	// Avanzamos mientras los caracteres sean iguales y no lleguemos al final
	while ((s1[i] || s2[i]) && s1[i] == s2[i])
		i++;
	// Retornamos la diferencia de los primeros caracteres diferentes
	return (s1[i] - s2[i]);
}
//grademe success