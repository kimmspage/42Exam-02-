// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : fizzbuzz
Expected files   : fizzbuzz.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a program that prints the numbers from 1 to 100, each separated by a
newline.

If the number is a multiple of 3, it prints 'fizz' instead.

If the number is a multiple of 5, it prints 'buzz' instead.

If the number is both a multiple of 3 and a multiple of 5,
	it prints 'fizzbuzz' instead.

Example:

$>./fizzbuzz
1
2
fizz
4
buzz
fizz
7
8
fizz
buzz
11
fizz
13
14
fizzbuzz
[...]
97
98
fizz
buzz
$>

--------------------------------------------------------------------------------
*/

#include <unistd.h>

// Función para imprimir un número usando recursión
void	ft_putnbr(int i)
{
	// Si el número tiene más de un dígito, imprimimos primero los dígitos de la izquierda
	if (i > 9)
		ft_putnbr(i / 10);
	// Imprimimos el último dígito usando el array de caracteres numéricos
	write(1, &"0123456789"[i % 10], 1);
}

int	main(void)
{
	int	i;

	i = 1;
	// Iteramos desde 1 hasta 100
	while (i <= 100)
	{
		// Si es múltiplo de 3 Y de 5 (múltiplo de 15), imprimimos "fizzbuzz"
		if (i % 3 == 0 && i % 5 == 0)
			write(1, "fizzbuzz", 8);
		// Si solo es múltiplo de 3, imprimimos "fizz"
		else if (i % 3 == 0)
			write(1, "fizz", 4);
		// Si solo es múltiplo de 5, imprimimos "buzz"
		else if (i % 5 == 0)
			write(1, "buzz", 4);
		// Si no es múltiplo de 3 ni de 5, imprimimos el número
		else
			ft_putnbr(i);
		i++;
		// Siempre imprimimos un salto de línea después de cada elemento
		write(1, "\n", 1);
	}
}
//grademe success