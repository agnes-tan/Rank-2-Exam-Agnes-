

#include <unistd.h>

static int	issep(char c)
{
	return (c == ' ' || c == '\t');
}

int	main(int ac, char **av)
{
	int	i;
	int	end;
	int	printed;

	if (ac == 2)
	{
		i = 0;
		printed = 0;
		while (av[1][i]) // Skip spaces and tabs to the left
			i++;
		while (i > 0) //Remember: “Before I look left, check there’s a left.” //Exam habit: Whenever you type [i - 1] in a backward loop, write i > 0 && first.
		{
			while (i > 0 && issep(av[1][i - 1]))
				i--;
			end = i;
			while (i > 0 && !issep(av[1][i - 1]))
				i--;
			if (end > i)
			{
				if (printed)
					write(1, " ", 1);
				write(1, &av[1][i], end - i);
				printed = 1;
			}
		}
	}
	write(1, "\n", 1);
	return (0);
}




// What does if (i > 0) mean?
// It checks whether there are still words before the current word.
// - i > 0 → There are more words to print, so print a space.
// - i == 0 → We have reached the first word, so don't print a space.
// Example: "Hello World"
// First loop:
// World
// After finding "World", i = 6.
// Since 6 > 0 is true, print a space.

// Second loop:
// World Hello
// After finding "Hello", i = 0.
// Since 0 > 0 is false, don't print a space.
// Why is this important?
// Without:
// if (i > 0)

// And using:
// write(1, " ", 1);

// The output would be:
// World Hello 

// There would be an extra space after Hello.

// With if (i > 0), the output is:
// World Hello
// Easy way to remember: if (i > 0) means print a space only when another word remains.



// ## Subject

// ```BASH
// Assignment name  : rev_wstr
// Expected files   : rev_wstr.c
// Allowed functions: write, malloc, free
// --------------------------------------------------------------------------------

// Write a program that takes a string as a parameter, and prints its words in
// reverse order.

// A "word" is a part of the string bounded by spaces and/or tabs, or the
// begin/end of the string.

// If the number of parameters is different from 1, the program will display
// '\n'.

// In the parameters that are going to be tested, there won't be any "additional"
// spaces (meaning that there won't be additionnal spaces at the beginning or at
// the end of the string, and words will always be separated by exactly one space).

// Examples:

// $> ./rev_wstr "You hate people! But I love gatherings. Isn't it ironic?" | cat -e
// ironic? it Isn't gatherings. love I But people! hate You$
// $>./rev_wstr "abcdefghijklm"
// abcdefghijklm
// $> ./rev_wstr "Wingardium Leviosa" | cat -e
// Leviosa Wingardium$
// $> ./rev_wstr | cat -e
// // $
// // $>

// // ```


