
#include <unistd.h>
int main(int ac, char **av)
{

	int i;
	char c;

	if (ac == 2)
	{
		i = 0;
		while (av[1][i])
		{
			c = av[1][i]; //must inside while loop , cant define before while loop
			if (c == '_') // find _ first
			{
				i++;   // i++ to is
				c = av[1][i]; // must define c again else cant run
				c =  c - 32; //convert i to I
			
			}
			write(1, &c, 1); // write all other character
			i++;

		}


	}
	write(1, "\n", 1);
	return (0);

}

// ```BASH
// Assignment name  : snake_to_camel
// Expected files   : snake_to_camel.c
// Allowed functions: malloc, free, realloc, write
// --------------------------------------------------------------------------------

// Write a program that takes a single string in snake_case format
// and converts it into a string in lowerCamelCase format.

// A snake_case string is a string where each word is in lower case, separated by
// an underscore "_".

// A lowerCamelCase string is a string where each word begins with a capital letter
// except for the first one.

// Examples:
// $>./snake_to_camel "here_is_a_snake_case_word"
// hereIsASnakeCaseWord
// $>./snake_to_camel "hello_world" | cat -e
// helloWorld$
// $>./snake_to_camel | cat -e
// $

// ```


