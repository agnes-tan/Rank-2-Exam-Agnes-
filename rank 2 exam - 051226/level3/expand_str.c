
expand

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
	while (issep(av[1][i])) //skip leading spaces
		i++;
	space = 0; // no more space
	while (av[1][i])
	{
		if (issep(av[1][i]))  //Found space or tab in the string, if found, put space = 1
			space = 1;
	
		else 
		{
			if (space == 1)
					write(1, "   ", 3);  // only this difference compare with epur_str
			write(1, &av[1][i], 1);
			space = 0; // after printing a character resets the flag.
		}
		i++;
		
	}
	write(1, "\n", 1);
	return (0);
}



	






// 3. Explain the important part
// Your code uses space as a flag to remember whether spaces or tabs were found.
// - space = 0 means no separator is waiting to be printed.
// - space = 1 means we found a separator.
// - if (space) means if space == 1, print three spaces.
// -

// ## Subject

// ```BASH
// Assignment name  : expand_str
// Expected files   : expand_str.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays it with exactly three spaces
// between each word, with no spaces or tabs either at the beginning or the end,
// followed by a newline.

// A word is a section of string delimited either by spaces/tabs, or by the
// start/end of the string.

// If the number of parameters is not 1, or if there are no words, simply display
// a newline.

// Examples:

// $> ./expand_str "See? It's easy to print the same thing" | cat -e
// See?   It's   easy   to   print   the   same   thing$
// $> ./expand_str " this        time it      will     be    more complex  " | cat -e
// this   time   it   will   be   more   complex$
// $> ./expand_str "No S*** Sherlock..." "nAw S*** ShErLaWQ..." | cat -e
// $
// $> ./expand_str "" | cat -e
// $
// $>
// ```
