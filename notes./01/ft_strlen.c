// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_strlen
Expected files   : ft_strlen.c
Allowed functions:
--------------------------------------------------------------------------------

Write a function that returns the length of a string.

Your function must be declared as follows:

int	ft_strlen(char *str);
--------------------------------------------------------------------------------
*/

int ft_strlen(char *str)
{
    int i;
    
    i = 0;
    // Contamos caracteres hasta encontrar el carácter nulo '\0'
    while (str[i])
        i++;
    // Retornamos la cantidad de caracteres (longitud del string)
    return (i);
}
//grademe success