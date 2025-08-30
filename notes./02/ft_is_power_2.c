// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : is_power_of_2
Expected files   : is_power_of_2.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that determines if a given number is a power of 2.

This function returns 1 if the given number is a power of 2,
	otherwise it returns 0.

Your function must be declared as follows:

int	is_power_of_2(unsigned int n);

--------------------------------------------------------------------------------
*/

int	is_power_of_2(unsigned int n)
{
	// Un número es potencia de 2 si:
	// 1. Es mayor que 0
	// 2. Solo tiene un bit encendido (n & (n-1) == 0)
	return (n > 0 && (n & (n - 1)) == 0);
}
