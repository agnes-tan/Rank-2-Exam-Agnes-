

#include <stddef.h>
char	*ft_strpbrk(const char *s1, const char *s2)
{
	size_t i;
	size_t j;

	i = 0;
	while (s1[i])
	{
		j = 0;
		while (s2[j])
		{
			if (s1[i] == s2[j])
				return ((char *)&s1[i]);
			j++;
		}
		i++;
	}
	return (NULL);

}


int main(void)
{
	printf("%s\n", ft_strpbrk("helloasdfsg, world", "ged"));

	return (0);

}

find the word if s2, once get first char, then write the char and the rest. 
example, he'l'lo, world, llo, so write 'llo, world'



// ## Subject

// ```BASH
// Assignment name	: ft_strpbrk
// Expected files	: ft_strpbrk.c
// Allowed functions: None
// ---------------------------------------------------------------

// Reproduce exactly the behavior of the function strpbrk
// (man strpbrk).

// The function should be prototyped as follows:

// char	*ft_strpbrk(const char *s1, const char *s2);
// ```
