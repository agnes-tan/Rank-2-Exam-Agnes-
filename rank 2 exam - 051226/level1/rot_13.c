#include <unistd.h>
int main(int ac, char ** av)
{
	int i;
	char c;

	if (ac == 2)
	{
		i = 0;
		
		while(av[1][i])
		{
			c = av[1][i];
			if((c >= 'A' && c <= 'M') || (c >= 'a' && c <= 'm'))
				c = c + 13;
			else if ((c >= 'N' && c <= 'Z') || (c >= 'n' && c <= 'z'))
				c = c - 13;
			write(1, &c, 1);
			i++;
		}
	
	}
	write(1, "\n", 1);
	return (0);
}


#include <unistd.h>

int main(int ac, char **av)
{
	int i;
	char c;

	if (ac != 2)
	{
		write(1, "\n", 1);
		return (0);
	}

	i = 0;
	while (av[1][i])
	{	
		c = av[1][i]; // c must inside the while {}
		if (c >= 'a' && c <= 'm' || c >= 'A' && c <= 'M')
			c = c + 13;
		else if (c >= 'n' && c <= 'z' || c >= 'n' && c <= 'z')
			c = c - 13;
		write(1, &c, 1); // dont need else. 
		i++;

	}
	write(1, "\n", 1);
	return (0);


}
// Assignment name  : rot_13
// Expected files   : rot_13.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes a string and displays it, replacing each of its
// letters by the letter 13 spaces ahead in alphabetical order.

// 'z' becomes 'm' and 'Z' becomes 'M'. Case remains unaffected.

// The output will be followed by a newline.

// If the number of arguments is not 1, the program displays a newline.

// Example:

// $>./rot_13 "abc"
// nop
// $>./rot_13 "My horse is Amazing." | cat -e
// Zl ubefr vf Nznmvat.$
// $>./rot_13 "AkjhZ zLKIJz , 23y " | cat -e
// NxwuM mYXVWm , 23l $
// $>./rot_13 | cat -e
// $
// $>
// $>./rot_13 "" | cat -e
// $
// $>
// ```


