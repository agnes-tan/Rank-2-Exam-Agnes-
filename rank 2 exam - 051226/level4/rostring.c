
rostring

#include <unistd.h>

int	issep(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int ac, char **av)
{
	int	i;
	int	start;
	int	end;
	int	first;

	if (ac >= 2)
	{
		i = 0;
		while (issep(av[1][i]))
			i++;
		start = i;
		while (av[1][i] && !issep(av[1][i]))
			i++;
		end = i;
		first = 1;
		while (av[1][i])
		{
			while (issep(av[1][i]))
				i++;
			if (!av[1][i])
				break ;
			if (!first)
				write(1, " ", 1);
			while (av[1][i] && !issep(av[1][i]))
			{
				write(1, &av[1][i], 1);
				i++;
			}
			first = 0;
		}
		if (end > start)
		{
			if (!first)
				write(1, " ", 1);
			write(1, &av[1][start], end - start);
		}
	}
	write(1, "\n", 1);
	return (0);
}



// ## Subject

// ```BASH
// Assignment name  : rostring
// Expected files   : rostring.c
// Allowed functions: write, malloc, free
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays this string after rotating it
// one word to the left.

// Thus, the first word becomes the last, and others stay in the same order.

// A "word" is defined as a part of a string delimited either by spaces/tabs, or
// by the start/end of the string.

// Words will be separated by only one space in the output.

// If there's less than one argument, the program displays \n.

// Example:

// $>./rostring "abc   " | cat -e
// abc$
// $>
// $>./rostring "Que la      lumiere soit et la lumiere fut"
// la lumiere soit et la lumiere fut Que
// $>
// $>./rostring "     AkjhZ zLKIJz , 23y"
// zLKIJz , 23y AkjhZ
// $>
// $>./rostring "first" "2" "11000000"
// first
// $>
// $>./rostring | cat -e
// $
// $>

