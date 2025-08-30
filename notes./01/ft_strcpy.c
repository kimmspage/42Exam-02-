// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_strcpy
Expected files   : ft_strcpy.c
Allowed functions:
--------------------------------------------------------------------------------

Reproduce the behavior of the function strcpy (man strcpy).

Your function must be declared as follows:

char    *ft_strcpy(char *s1, char *s2);

--------------------------------------------------------------------------------
*/

char    *ft_strcpy(char *s1, char *s2)
{
	int i = 0;

	// Copiamos cada carácter de s2 a s1 hasta encontrar '\0'
	while (s2[i])
	{
		s1[i] = s2[i];
		i++;
	}
	// Agregamos el carácter nulo al final de s1 para terminar el string
	s1[i] = '\0';
	// Retornamos el puntero al string de destino
	return (s1);
}
//grademe sucess