// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : print_bits
Expected files   : print_bits.c
Allowed functions: write
--------------------------------------------------------------------------------

Write a function that takes a byte, and prints it in binary WITHOUT A NEWLINE
AT THE END.

Your function must be declared as follows:

void	print_bits(unsigned char octet);

Example, if you pass 2 to print_bits, it will print "00000010"

--------------------------------------------------------------------------------
*/

#include <unistd.h>

void print_bits(unsigned char octet)
{
	int i = 8;

	// Recorremos los 8 bits del byte de izquierda a derecha
	while (i--)
	{
		// Verificamos si el bit en la posición i está encendido
		if (octet >> i & 1)
			write(1, "1", 1);
		else
			write(1, "0", 1);
	}
}
//grademe success
