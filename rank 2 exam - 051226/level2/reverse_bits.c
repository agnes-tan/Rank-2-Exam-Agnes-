
unsigned char	reverse_bits(unsigned char octet)
{
	unsigned char	result;
	int				i;

	result = 0;
	i = 0;
	while (i < 8)
	{
		result = (result << 1) | (octet & 1);
		octet = octet >> 1;
		i++;
	}
	return (result);
}

#include <stdio.h>

unsigned char	reverse_bits(unsigned char octet);

int	main(void)
{
	printf("%u\n", reverse_bits(65));
	return (0);
}

// ## Subject

// ```BASH
// Assignment name  : reverse_bits
// Expected files   : reverse_bits.c
// Allowed functions:
// --------------------------------------------------------------------------------

// Write a function that takes a byte, reverses it, bit by bit (like the
// example) and returns the result.

// Your function must be declared as follows:

// unsigned char	reverse_bits(unsigned char octet);

// Example:

//   1 byte
// _____________
//  0010  0110
// 	 ||
// 	 \/
//  0110  0100
// ```
