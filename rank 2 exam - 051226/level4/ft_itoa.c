
// //Remember: ft_itoa takes an int and returns a char *.
// ## Subject

// ```BASH
// Assignment name  : ft_itoa
// Expected files   : ft_itoa.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Write a function that takes an int and converts it to a null-terminated string.
// The function returns the result in a char array that you must allocate.

// Your function must be declared as follows:

// char	*ft_itoa(int nbr);
// ```



#include <stdlib.h>

int ft_nbrlen(long n)
{
	int len;

	len = 0;
	if (n == 0)
		return (1); // must return to 1 bec len cant be 0, min is 1
	if (n < 0)
	{
		len++;
		n = -n;
	}
	while (n > 0)
	{
		len++;
		n = n / 10;
	}
	return (len);
}

char *ft_itoa(int nbr)
{
	long nb;
	char *str;
	int len;

	nb = nbr;
	len = ft_nbrlen(nb);
	str = malloc(len + 1)
	if (!str)
		return (NULL);
	str[len] = '\0';
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	while (nb > 0)
	{
		len--;  //
		str[len] = (nb % 10) + '0'; //
		nb = nb / 10;
	}
	if (nbr == 0)
		str[0] = '0';
	return (str);

}

#include <stdio.h>

int main(void)
{
	char *str;
	
	str = ft_itoa(-42);

	printf("%s\n", str);
	
	return (0);
}

