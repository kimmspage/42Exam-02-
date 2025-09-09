/*----------------------------All 01 Level Exs----------------------------------*/

/*------------------------------------FIRST_WORD----------------------------------------*/

//SE TOMA UN STR Y MUESTRA LA PRIMERA LETRA DELIMITADO POR ESPACIOS Y TABS.

int	main(int ac, char **av)
{
	int	i = 0;

	if (ac == 2)
	{
		while (av[1][i] == ' ' || av[1][i] == '\t')
			i++;
		while (av[1][i] && av[1][i] != ' ' && av[1][i] != '\t')
			write(1, av[1][i++], 1);
	}
	write(1, "\n", 1);
	return (0);
}

/*----------------------------------FIZZBUZZ------------------------------------------*/

//SE TOMA UN NÚMERO || MÚLTIPLO DE 3 = FIZZ || MÚLTIPLO DE 5 = BUZZ ||
//MÚLTIPLO DE AMBOS = FIZZBUZZ.

void	ft_putnbr(int i)
{
	if (i > 9)
		ft_putnbr(i / 10);
	write(1, &"0123456789"[i % 10], 1);
}
int	main(void)
{
	int	i = 1; 

	while (i <= 100)
	{
		if (i % 3 == 0 && i % 5 == 0)
			write(1, "fizzbuzz", 8);
		else if (i % 3 == 0)
			write(1, "fizz", 4);
		else if (i % 5 == 0)
			write(1, "buzz", 4);
		else
			ft_putnbr(i);
		i++;
		write(1, "\n", 1);
	}
}

/*------------------------------------FT_PUTSTR----------------------------------------*/

//IMPRIMIMOS UN STR.

#include <unistd.h>

void	ft_putstr(char *str)
{
	int	i = 0;
    
	while (str[i])
	{
		write(1, &str[i], 1);
		i++;
	}
}

/*---------------------------------FT_STRCPY-------------------------------------------*/

//COMPARAMOS DOS STRS.

char	*ft_strcpy(char *s1, char *s2)
{
	int	i = 0;

	while (s2[i])
	{
		s1[i] = s2[i] i++
	}
	s1[i] = '\0';
	return (s1);
}

/*---------------------------------FT_STRLEN-------------------------------------------*/

//CALCULAMOS LA LONGITUD DE UNA CADENA.

int	ft_strlen(char *str)
{
	int	i = 0; 

	while (str[i])
		i++;
	return (i);
}

/*---------------------------------FT_SWAP-------------------------------------------*/

//CAMBIO DE VALORES.

void	ft_swap(int *a, int *b)
{
	int	x;

	x = *a;
	*a = *b;
	*b = x;
}

/*-----------------------------------REPEAT_ALPHA-----------------------------------------*/

//LA LETRA DE UN STR, SE REPITE TANTAS VECES COMO SU POSICIÓN EN EL ALFABETO.

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0, j = 0, count;
    
	if (ac == 2)
	{
		while (av[1][i])
		{
			count = 1;
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				count = av[1][i] - 'A' + 1;
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				count = av[1][i] - 'a' + 1;
			while (j++ < count)
				write(1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*----------------------------------REV_PRINT------------------------------------------*/

//IMPRIME UN STR DEL REVERSO.

#include <unistd.h>

int	main(int ac, char *av[])
{
	int	i = 0;

	if (ac == 2)
	{
		while (av[1][i])
			i++;
		while (i--)
			write(1, &av[1][i], 1);
	}
	write(1, "\n", 1);
}

/*-------------------------------ROT_13---------------------------------------------*/

//IMPRIME LOS CARÁCTERES DE UN STR 13 POSICIONES MÁS A SU POSICIÓN.

#include <unistd.h>

int	main(int ac, char *av[])
{
	int	i = 0; 

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] >= 'a' && av[1][i] <= 'z')
				av[1][i] = (av[1][i] - 'a' + 13) % 26 + 'a';
			else if (av[1][i] >= 'A' && av[1][i] >= 'Z')
				av[1][i] = (av[1][i] - 'A' + 13) % 26 + 'A';
			write(1, &av[1][i], 1);
			i++;
		}
	}
}

/*------------------------------ROTONE----------------------------------------------*/

//TOMA UN STR Y IMPRIME LA LETRA UNA POSICIÓN MAYOR A LA ORIGINAL.

int	main(int ac, char **av)
{
	int	i = 0;

	{
		while (av[1][i])
		{
			if (av[1][i] == 'Z')
				av[1][i] = 'A';
			else if (av[1][i] == 'z')
				av[1][i] = 'a';
			else if ((av[1][i] >= 'A' && av[1][i] <= 'Y') ||
						(av[1][i] >= 'a' && av[1][i] <= 'y'))
				av[1][i]++;
			write(1, &av[1][i++], 1);
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*-----------------------------SEARCH_AND_REPLACE-----------------------------------------------*/

/* REEMPLAZAMOS UNA LETRA POR UN STR, SINO HAY LETRA SE MUESTRA EL STR OG.
	——> 1.STR 2.LETRA A REEMPLAZAR 3.LETRA DE REEMPLAZO
	—–> "HOLIS MUNDO" "O" "A" >> "HALIS MUNDA" */

#include <unistd.h>

int	main(int ac, char *av[])
{
	int	i = 0;

	if (ac == 4 && av[2][1] == '\0' && av[3][1] == '\0')
	{
		while (av[1][i])
		{
			if (av[1][i] == av[2][0])
				av[1][i] == av[3][0];
			write(1, &av[1][i], 1);
			i++;
		}
	}
	write(1, "\n", 1);
	return (0);
}

/*------------------------------------ULSTR----------------------------------------*/

//EN UN STR, SE INVIERTEN LAS MINÚSCULAS Y LAS MAYÚSCULAS.

#include <unistd.h>

int	main(int ac, char **av)
{
	int i = 0;

	if (ac == 2)
	{
		while (av[1][i])
		{
			if (av[1][i] >= 'A' && av[1][i] <= 'Z')
				av[1][i] += 32;
			else if (av[1][i] >= 'a' && av[1][i] <= 'z')
				av[1][i] -= 32;
			write(1, &av[1][i++], 1);
		}
	}
}