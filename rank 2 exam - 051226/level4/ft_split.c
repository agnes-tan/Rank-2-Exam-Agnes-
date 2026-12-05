
#include <stdlib.h>

int issep(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}

int count(char *s)
{
    int i = 0;
    int count = 0;

    while (s[i])  // Repeat for all words
    {
        while (issep(s[i]))  // Skip spaces
            i++;
        if (s[i]) // Is there a word?
        {
            count++;   // Count one word
            while (s[i] && !issep(s[i]))  // Skip its letters // move past that word.
                i++;
        }
    }
    return (count);
}

char    **ft_split(char *s)
{
	char **result;
	int i = 0;
	int j;
	int k = 0;
	int x;
	//1. Allocate memory for the words
	result = malloc(sizeof(char *) * (count(s) + 1))
	if (!result)
		return (NULL);
	// 2. Skip spaces and find a word
	while (s[i])
	{	
		while (issep(s[i])) // skip the space
			i++;
		if (!s[i]) // s[i] == '\0' till end of the string
			break;
		//find a word
			j = i;
		while (s[i] && !issep(s[i]))
			i++;
			//3. Allocate memory for one word
		result[k] = malloc(i - j + 1); // i - j is the 7 -2 = 5, + 1, You need 6 bytes because "Hello" has 5 letters plus one '\0'.
		//4. Free memory if allocation fails
		if (!result[k])
		{
			while (k > 0)
				free(result[--k]); //free(result[--k]) frees previously allocated words, moving backward.
			free(result); //frees the pointer array.
			return (NULL); //stops the function.

		}
		// 5. Copy the word
		x = 0;
		while (j < i)
		{
    		result[k][x] = s[j];
    			x++;
    			j++;
		}
		result[k][x] = '\0';
		k++;

	}
	result[k] = NULL;
	    return (result);
}
	

another 


#include <stdlib.h>

int issep(char c)
{
    return (c == ' ' || c == '\t' || c == '\n');
}

int count(char *s)
{
	int i = 0;
	int count = 0;

	while (s[i])
	{
		while(issep(s[i]))
			i++;
		if (s[i])
		{	
			count++;
			while (s[i] && !issep(s[i]))
			i++;

		}
	}
	return (count);

}


char **ft_split(char *str)
{
    int i = 0;
    int k = 0;
    int x;
    int j;
    char **result;

    result = malloc(sizeof(char *) * (count(str) + 1));
    if (!result)
        return (NULL);
    while (str[i])
    {
        while (issep(str[i]))
            i++;
        if (!str[i])
            break;
        j = i;
        while (str[i] && !issep(str[i]))
            i++;
        result[k] = malloc(i - j + 1);
        if (!result[k])
        {
            while (k > 0)
                free(result[--k]);
            free(result);
            return (NULL);
        }
        x = 0;
        while (j < i)
        {
            result[k][x] = str[j];
            x++;
            j++;
        }
        result[k][x] = '\0';
        k++;
    }
    result[k] = NULL;
    return (result);
}


int main(void)
{
	int i;
	char **result;

	result = ft_split(" sghsk gneogh ghnrih  ");
	i = 0;
	while (result[i])
	{
		printf("result[%d] = %s\n", i, result[i]);
		i++;
	}
	return (0);
}			


// Important variables to memorise
// Variable	Purpose
// i	Find the end of each word
// j	Mark the start, then copy from the original string
// k	Count how many words have been stored
// x	Count characters while copying
// result	Store the new strings

// Remember:
// - result[k][x] = '\0' ends one word.
// - k++ moves to the next word.
// - result[k] = NULL ends the entire array.
// - return (result) returns the completed array.



// ## Subject

// ```BASH
// Assignment name  : ft_split
// Expected files   : ft_split.c
// Allowed functions: malloc
// --------------------------------------------------------------------------------

// Write a function that takes a string, splits it into words, and returns them as
// a NULL-terminated array of strings.

// A "word" is defined as a part of a string delimited either by spaces/tabs/new
// lines, or by the start/end of the string.

// Your function must be declared as follows:

// char    **ft_split(char *str);
// ```


