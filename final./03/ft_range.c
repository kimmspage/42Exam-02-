// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_range
Expected files   : ft_range.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write the following function:

int     *ft_range(int start, int end);

It must allocate (with malloc()) an array of integers, fill it with consecutive
values that begin at start and end at end (Including start and end !), then
return a pointer to the first value of the array.

Examples:

- With (1, 3) you will return an array containing 1, 2 and 3.
- With (-1, 2) you will return an array containing -1, 0, 1 and 2.
- With (0, 0) you will return an array containing 0.
- With (0, -3) you will return an array containing 0, -1, -2 and -3.

--------------------------------------------------------------------------------
*/

#include <stdlib.h>

int *ft_range(int start, int end)
{
	int *tab;
	int i = 0;
	int len = start <= end ? end - start + 1 : start - end + 1;

	tab = malloc(len * sizeof(int));
	while (i < len)
	{
		tab[i++] = start;
		start += start <= end ? 1 : -1;
	}
	return (tab);
}
//grademe success