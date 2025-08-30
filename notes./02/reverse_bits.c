// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : reverse_bits
Expected files   : reverse_bits.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a byte, reverses it, bit by bit (like the
example) and returns the result.

Your function must be declared as follows:

unsigned char	reverse_bits(unsigned char octet);

Example:

  1 byte
_____________
 0010  0110
     ||
     \/
 0110  0100


 -------------------------------------------------------------------------------- */


unsigned char	reverse_bits(unsigned char octet)
{
	int i = 8;
	unsigned char res = 0;

	// Procesamos cada bit del byte original
	while (i--)
	{
		// Desplazamos res a la izquierda y agregamos el bit menos significativo de octet
		res = (res << 1) | (octet & 1);
		// Desplazamos octet a la derecha para procesar el siguiente bit
		octet = octet >> 1;
	}
	return (res);
}
