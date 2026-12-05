#include <stdio.h>
#include <stddef.h>
int		max(int* tab, unsigned int len)
{
	int largest;
	unsigned int i;

	if (len == 0)
		return (0);

	largest = tab[0];
	i = 1;
	while (i < len)
	{
		if (tab[i] > largest)
			largest = tab[i];
		i++;

	}
	return (largest);
}




int main(void)
{
	int tab[] = {2, 3, 4, 5, 6};

	printf("%d\n", max(tab, 3));
	return (0);
}




// ## Subject

// ```BASH
// Assignment name  : max
// Expected files   : max.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write the following function:

// int		max(int* tab, unsigned int len);

// The first parameter is an array of int, the second is the number of elements in
// the array.

// The function returns the largest number found in the array.

// If the array is empty, the function returns 0.
// ```
