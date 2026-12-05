
char	*ft_strrev(char *str)
{
	int i;
	int last;
	char temp;

	// Count the string length
	i = 0;
	while (str[i])
		i++;

	// 'last' receives the String Lenght - 1
	last = i - 1;
	i = 0;
	while (last > i)
	{
		// Change the first index with the last
		temp = str[i];
		str[i] = str[last];
		str[last] = temp;

		// Go to the next indices
		i++;
		last--;
	}
	return (str);
}


Before: hello
After:  olleh



 
int	main(void)
{
	char	str[17] = "words and letters";

	printf("Regular String: %s\n", str);
	printf("Reversed String: %s\n", ft_strrev(str));
} 

// ```BASH
// Assignment name  : ft_strrev
// Expected files   : ft_strrev.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write a function that reverses (in-place) a string.

// It must return its parameter.

// Your function must be declared as follows:

// char    *ft_strrev(char *str);

// ```


//COUNT → LAST → RESET → SWAP → RETURN
// Count the characters using i++.
// Find the last index using last = i - 1.
// Reset i = 0.
// Swap characters while last > i.
// Return str.


char	*ft_strrev(char *str)
{
	int i = 0;
	int last;
	char temp;

	i = 0;
	while (str[i])
		i++;

	last = i - 1;
	i = 0;                 // i = 0; must set after last = i - 1 / FIRST: Save the last index
	while (last > i)   //last > i not last > 1  // SECOND: Reset i
	{
		temp = str[i];
		str[i] = str[last];
		str[last] = temp;
			i++;
		last--;
	}
	return (str);
}

#include <stdio.h>
int main(void)
{
	char str[] = "hello";
	printf("%s\n", ft_strrev(str));
	return (0);
}


// Declaration	Meaning
// char str = 'A';	Stores one character
// char *str = "hello";	Pointer to a string literal; do not modify its characters
// char str[] = "hello";	Modifiable character array

