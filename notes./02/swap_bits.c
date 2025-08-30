// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : swap_bits
Expected files   : swap_bits.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that takes a byte, swaps its halves (like the example) and
returns the result.

Your function must be declared as follows:

unsigned char	swap_bits(unsigned char octet);

Example:

  1 byte
_____________
 0100 | 0001
     \ /
     / \
 0001 | 0100

--------------------------------------------------------------------------------
*/

unsigned char swap_bits(unsigned char octet)
{
    // Intercambiamos los 4 bits de la izquierda con los 4 de la derecha
    // octet >> 4: mueve los 4 bits izquierdos a la derecha
    // octet << 4: mueve los 4 bits derechos a la izquierda
    return ((octet >> 4 | octet << 4));
}
//grademe success