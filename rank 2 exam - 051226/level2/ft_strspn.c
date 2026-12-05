
#include <stddef.h> 

size_t ft_strspn(const char *s, const char *accept) //Purpose: Count consecutive characters 
													//from the beginning of s that exist in accept.
{
    size_t i;
    size_t j;

    i = 0;
    while (s[i])
    {
        j = 0;
        while (accept[j])
        {
            if (s[i] == accept[j])     // Match: stop searching accept
                break;
            j++;
        }
        if (!accept[j])
            return (i);  // No match: stop entire function
        i++;   // Check next character
    }
    return (i);
}




int main(void)
{
    printf("%zu\n", ft_strspn("hello", "he"));
    return (0);
}

output is 2


More test cases
s	accept	Output
"hello"	"he"	2
"hello"	"hel"	4
"hello"	"helo"	5
"hello"	"lo"	0
"123abc"	"123"	3
"abcxyz"	"abc"	3
"hello"	""	0

Remember: Count from the beginning and stop at the first character that does not match.

// ## Subject

// ```
// Assignment name	: ft_strspn
// Expected files	: ft_strspn.c
// Allowed functions: None
// ---------------------------------------------------------------

// Reproduce exactly the behavior of the strspn function 
// (man strspn).

// The function should be prototyped as follows:

// size_t	ft_strspn(const char *s, const char *accept);
// ```
