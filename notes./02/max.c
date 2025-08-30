// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : max
Expected files   : max.c
Allowed functions:
--------------------------------------------------------------------------------

Write the following function:

int	max(int* tab, unsigned int len);

The first parameter is an array of int, the second is the number of elements in
the array.

The function returns the largest number found in the array.

If the array is empty, the function returns 0.

--------------------------------------------------------------------------------
*/

int	max(int *tab, unsigned int len)
{
	unsigned int i = 0;
	int result;

	// Si el array está vacío, retornamos 0
	if (len == 0)
		return (0);
	// Inicializamos result con el primer elemento
	result = tab[0];
	// Recorremos el array buscando el valor máximo
	while (i < len)
	{
		// Si encontramos un valor mayor, lo guardamos
		if (tab[i] > result)
			result = tab[i];
		i++;
	}
	return (result);
}
//grademe success