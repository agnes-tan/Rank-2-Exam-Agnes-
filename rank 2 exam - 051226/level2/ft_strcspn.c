

#include <stddef.h>
size_t	ft_strcspn(const char *s, const char *reject)
{
	size_t i;
	size_t j;

	i = 0;
	while (s[i])
	{
		j = 0;
		while (reject[j]) 
		{
			if (s[i] == reject[j])
				return (i);
			j++;
		}
		i++;

	}
	return (i);
}


int main(void)
{
	printf("%zu\n", ft_strcspn("hello,world", ","));
	printf("%zu\n", ft_strcspn("abc123", "0123456789"));
	printf("%zu\n", ft_strcspn("hello", "xyz"));
	printf("%zu\n", ft_strcspn("hello", ""));
	return (0);

}

Purpose: Count the characters before the first character that exists in reject.
3. More test cases
s	reject	Return
"hello"	"lo"	2
"hello"	"he"	0
"hello"	"o"	4
"hello"	"xyz"	5
"123abc"	"abc"	3
"hello"	""	5

when s1 and reject[i] match the reject, count how many char exist before reject match
hello, llo, llo match at 2, so is 2

hello, he, he match at 0, so is 0

hello, o, o match at 4, so is 4

123abc, abc, match a at 3, so is 3

reject and accept return (i)

s1[i], s2[i] return NULL, return the return ((char*)&s1[i]) means, write the word match and all the rest, 'llo, world'






// ## Subject

// ```BASH
// Assignment name	: ft_strcspn
// Expected files	: ft_strcspn.c
// Allowed functions: None
// ---------------------------------------------------------------

// Reproduce exactly the behavior of the function strcspn
// (man strcspn).

// The function should be prototyped as follows:

// size_t	ft_strcspn(const char *s, const char *reject);
// ```

