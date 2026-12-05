
#include <unistd.h>
int	ft_strlen(char *str)
{
	int i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	main(void)
{
	
	printf("%d\n", ft_strlen("hello"));
	return (0);
}

// #include <stddef.h>
// #include <stdio.h>

// size_t	ft_strlen(const char *s)
// {
// 	size_t	i;

// 	i = 0;
// 	while (s[i])
// 		i++;
// 	return (i);
// }


// int	main(void)
// {
	
// 	printf("%lu\n", ft_strlen("hello"));
// 	return (0);
// }


// ## Subject

// ```BASH
// Assignment name  : ft_strlen
// Expected files   : ft_strlen.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write a function that returns the length of a string.

// Your function must be declared as follows:

// int	ft_strlen(char *str);
// ```
