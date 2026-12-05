#include <unistd.h>
int main(int ac, char **av)
{
	
	int i;
	int j;

	
	if (ac == 3)
	{
		i = 0;
		j = 0;
		while (av[1][i] && av[2][j]) // loop both string
		{
			if (av[1][i] == av[2][j]) //both same
				i++;   // i++ run first then run j++
			j++;
		}
		if (av[1][i] == '\0') // this is impt, if av[1][i] is able to run to end, mean fulfill it so print the string
		{
			i = 0;
			while (av[1][i]) // loop av1
			{
				write(1, &av[1][i], 1); // print the string av1
				i++;
			}
		}
		
	}
	write(1, "\n", 1);
	return (0);
}



//wdmatch checks whether every character of the first string appears in the same order in the second string. 
//The characters do not need to be next to each other.

// ```BASH
// Assignment name  : wdmatch
// Expected files   : wdmatch.c
// Allowed functions: write
// --------------------------------------------------------------------------------

// Write a program that takes two strings and checks whether it's possible to
// write the first string with characters from the second string, while respecting
// the order in which these characters appear in the second string.

// If it's possible, the program displays the string, followed by a \n, otherwise
// it simply displays a \n.

// If the number of arguments is not 2, the program displays a \n.

// Examples:

// $>./wdmatch "faya" "fgvvfdxcacpolhyghbreda" | cat -e
// faya$
// $>./wdmatch "faya" "fgvvfdxcacpolhyghbred" | cat -e
// $
// $>./wdmatch "quarante deux" "qfqfsudf arzgsayns tsregfdgs sjytdekuoixq " | cat -e
// quarante deux$
// $>./wdmatch "error" rrerrrfiiljdfxjyuifrrvcoojh | cat -e
// $
// $>./wdmatch | cat -e
// $
// ```


// #include <unistd.h>
// int main(int ac, char **av)
// {
// 	int i;
// 	int j;

// 	if (ac == 3)
// 	{
// 		i = 0;
// 		j = 0;
// 		while (av[1][i] && av[2][j])
// 		{
// 			if (av[1][i] == av[2][j])
// 				i++;
// 			j++;			
// 		}
// 		if (av[1][i] == '\0') // notes use == //is this character '\0' , check the end
// 		{
// 			i = 0;
// 			while (av[1][i])
// 			{
// 				write(1, &av[1][i], 1);
// 					i++;
// 			}
// 		}		
// 	}
// 	write(1, "\n", 1);
// 	return (0);
// }

// strcpy is
// dest[i] = '\0'; // set this charactor to '\0' // = means set a value ie, i = 0; set i to 0;

