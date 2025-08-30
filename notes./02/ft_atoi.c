// kimmspage | This file is part of the 42 Exam (02) project.

/*
Assignment name  : ft_atoi
Expected files   : ft_atoi.c
Allowed functions: None
--------------------------------------------------------------------------------

Write a function that converts the string argument str to an integer (type int)
and returns it.

It works much like the standard atoi(const char *str) function, see the man.

Your function must be declared as follows:

int	ft_atoi(const char *str);

--------------------------------------------------------------------------------
*/

int	ft_atoi(const char *str)
{
	int	sign;
	int	result;

	sign = 1;
	result = 0;
	// Saltamos espacios, tabs y retornos de carro
	if (*str == ' ' || *str == '\t' || *str == '\r')
		str++;
	// Verificamos si hay signo negativo
	if (*str == '-')
		sign = -1;
	// Saltamos el signo (+ o -)
	if (*str == '-' || *str == '+')
		str++;
	// Convertimos dígitos a número
	while (*str >= '0' && *str <= '9')
		result = result * 10 + *str++ - '0';
	// Retornamos resultado con el signo correspondiente
	return (sign * result);
}
//grademe success