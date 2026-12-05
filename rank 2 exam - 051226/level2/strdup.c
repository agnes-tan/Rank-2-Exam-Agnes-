


#include <stdlib.h>
char    *ft_strdup(char *src)
{
	int i;
	int len;
	char *dup;

	len = 0;
	while (src[len])
		len++;
	dup = malloc(len + 1);
	if (!dup)
		return (NULL);
	i = 0;
	while (i < len)
	{
		dup[i] = src[i];
			i++;
	}
	dup[i] = '\0';
	return (dup);
}

#include <stdio.h>
int main(void)
{
	char *dup = "hello";
	dup = ft_strdup("hello");
	printf("%s", dup)

}

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    char *dup;

    dup = ft_strdup("Hello World");
    if (!dup)
        return (1);
    printf("%s\n", dup);
    free(dup);
    return (0);
}



// ## Subject

// ```BASH
// Assignment name  : ft_strdup
// Expected files   : ft_strdup.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Reproduce the behavior of the function strdup (man strdup).

// Your function must be declared as follows:

// char    *ft_strdup(char *src);
// ```

