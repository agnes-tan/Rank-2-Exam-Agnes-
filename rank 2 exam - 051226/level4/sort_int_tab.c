

// ## Subject

// ```BASH
// Assignment name  : sort_int_tab
// Expected files   : sort_int_tab.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write the following function:

// void sort_int_tab(int *tab, unsigned int size);

// It must sort (in-place) the 'tab' int array, that contains exactly 'size'
// members, in ascending order.

// Doubles must be preserved.

// Input is always coherent.
// ```


void	swap(int *a, int *b)
{
	int	temp;

	temp = *a;  // a = tab[i] // b = tab[i + 1]
	*a = *b;
	*b = temp;
}

void	sort_int_tab(int *tab, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i + 1 < size) //“Does the next element exist?”
	{
		if (tab[i] > tab[i + 1]) //	“Is the current number bigger than the number immediately to its right?”
		{
			swap(&tab[i], &tab[i + 1]);
			i = 0;
		}
		else

			i++;
	}
}


#include <stdio.h>

int	main(void)
{
	int				tab[] = {5, 2, 4, 1, 3, 2};
	unsigned int	i;

	sort_int_tab(tab, 6);
	i = 0;
	while (i < 6)
	{
		printf("%d ", tab[i]);
		i++;
	}
	printf("\n");
	return (0);
}




