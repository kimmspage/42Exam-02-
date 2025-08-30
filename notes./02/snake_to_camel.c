// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : snake_to_camel
Expected files   : snake_to_camel.c
Allowed functions: malloc, free, realloc, write
--------------------------------------------------------------------------------

Write a program that takes a single string in snake_case format
and converts it into a string in lowerCamelCase format.

A snake_case string is a string where each word is in lower case, separated by
an underscore "_".

A lowerCamelCase string is a string where each word begins with a capital letter
except for the first one.

Examples:
$>./snake_to_camel "here_is_a_snake_case_word"
hereIsASnakeCaseWord
$>./snake_to_camel "hello_world" | cat -e
helloWorld$
$>./snake_to_camel | cat -e
$

--------------------------------------------------------------------------------
*/

#include <unistd.h>

int main(int ac, char **av)
{
	int i = 0;

	// Verificamos que haya exactamente un argumento
	if (ac == 2)
	{
		while (av[1][i])
		{
			// Si encontramos un guión bajo
			if (av[1][i] == '_')
			{
				i++;
				// Convertimos la siguiente letra a mayúscula si es minúscula
				if (av[1][i] >= 'a' && av[1][i] <= 'z')
					av[1][i] -= 32;
			}
			// Imprimimos el carácter (saltamos el '_' y convertimos la letra)
			write(1, &av[1][i], 1);
			i++;
		}
	}
	// Siempre imprimimos un salto de línea al final
	write(1, "\n", 1);
	return (0);
}
//grademe success