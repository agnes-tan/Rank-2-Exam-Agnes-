

rrange

#include <stdlib.h>

int	*ft_rrange(int start, int end)
{
	int	*result;
	int	i;
	int	len;

	if (start <= end)
		len = end - start + 1;
	else
		len = start - end + 1;
	result = malloc(sizeof(int) * len);
	if (!result)
		return (NULL);	
	i = 0;
	while (i < len)
	{
		if (end >= start) // only this 3 lines diff, start <= end
			result[i] = end - i; // result[i] = start + i
		else
			result[i] = end + i; // result[i] = start - i
		i++;
	}
	return (result);
}


#include <stdio.h>

int	*ft_rrange(int start, int end);

int	main(void)
{
	int	*result;
	int	i;
	int	len;

	result = ft_rrange(0, -3);
	len = 4;
	i = 0;
	while (i < len)
	{
		printf("%d ", result[i]);
		i++;
	}
	printf("\n");
	free(result);
	return (0);
}






## Subject

```BASH
Assignment name  : ft_rrange // write reverse way for an array
Expected files   : ft_rrange.c
Allowed functions: malloc
--------------------------------------------------------------------------------

Write the following function:

int     *ft_rrange(int start, int end);

It must allocate (with malloc()) an array of integers, fill it with consecutive
values that begin at end and end at start (Including start and end !), then
return a pointer to the first value of the array.

Examples:

- With (1, 3) you will return an array containing 3, 2 and 1
- With (-1, 2) you will return an array containing 2, 1, 0 and -1.
- With (0, 0) you will return an array containing 0.
- With (0, -3) you will return an array containing -3, -2, -1 and 0.
```


