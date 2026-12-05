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
			c = av[1][i]; // define c inside while loop
			if (c >= 'A' && c <= 'Z')
			{
				write(1, "_", 1);
				c =  c + 32;
		
			}
			write(1, &c, 1); // continue write the rest &c
			i++;

		}


	}
	write(1, "\n", 1);
	return (0);

}
// ## Subject

// ```BASH
// Assignment name  : camel_to_snake
// Expected files   : camel_to_snake.c
// Allowed functions: malloc, realloc, write
// --------------------------------------------------------------------------------

// Write a program that takes a single string in lowerCamelCase format
// and converts it into a string in snake_case format.

// A lowerCamelCase string is a string where each word begins with a capital letter
// except for the first one.

// A snake_case string is a string where each word is in lower case, separated by
// an underscore "_".

// Examples:
// $>./camel_to_snake "hereIsACamelCaseWord"
// here_is_a_camel_case_word
// $>./camel_to_snake "helloWorld" | cat -e
// hello_world$
// $>./camel_to_snake | cat -e
// $
// ```
