
epur

#include <unistd.h>

int issep(char c)
{
	return (c == ' ' || c == '\t');
}

#include <unistd.h>
int main (int ac, char **av)
{
	
	int i;
	int space;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}
	i  = 0;
	while (issep(av[1][i]))
		i++;
	space = 0;
	while (av[1][i])
	{
		if (issep(av[1][i]))
			space = 1;
	
		else 
		{
			if (space == 1)
					write(1, " ", 1);  // only this difference compare with epur_str
			write(1, &av[1][i], 1);
			space = 0; // after printing a character resets the flag.
		}
		i++;
		
	}
	write(1, "\n", 1);
	return (0);
}


// ```BASH
// Assignment name  : epur_str
// Expected files   : epur_str.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a string, and displays this string with exactly one
// space between words, with no spaces or tabs either at the beginning or the end,
// followed by a \n.

// A "word" is defined as a part of a string delimited either by spaces/tabs, or
// by the start/end of the string.

// If the number of arguments is not 1, or if there are no words to display, the
// program displays \n.

// Example:

// $> ./epur_str "See? It's easy to print the same thing" | cat -e
// See? It's easy to print the same thing$
// $> ./epur_str " this        time it      will     be    more complex  . " | cat -e
// this time it will be more complex .$
// $> ./epur_str " S**No* Sherlock..." "nAw S*** ShErLaWQ..." | cat -e
// $
// $> ./epur_str "" | cat -e
// $
// $>
// ```
