// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_swap
Expected files   : ft_swap.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that swaps the contents of two integers the adresses of which
are passed as parameters.

Your function must be declared as follows:

void	ft_swap(int *a, int *b);
--------------------------------------------------------------------------------
*/

void ft_swap(int *a, int *b)
{
    int x;
    
    // Guardamos el valor de *a en una variable temporal
    x = *a;
    // Asignamos el valor de *b a *a
    *a = *b;
    // Asignamos el valor temporal (original de *a) a *b
    *b = x;
}
//grademe success
