int	ft_atoi_base(const char *str, int str_base)
{ 
	int i = 0;
	int result = 0;
	int sign = 1;
	int digit;

	if (str_base < 2 || str_base > 16)
		return (0);
	if (str[i] == '-')
	{
		sign = -1;
		i++;   // i++ means go to next charactor after minus
	}
	while (str[i])
	{
		if(str[i] >= '0' && str[i] <= '9')
			digit = str[i] - '0'; // number  - '0' only
		else if(str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10;
		else if(str[i] >= 'A' && str[i] <= 'F')
			digit = str[i] - 'A' + 10;
		else 
			break;
		if (digit >= str_base)
			break;
		result = result * str_base + digit;
			i++;

	}
	return (result * sign);
}



#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_atoi_base("-aa", 16));
	return (0);
}



// ## Subject

// ```BASH
// Assignment name  : ft_atoi_base
// Expected files   : ft_atoi_base.c
// Allowed functions: None
// --------------------------------------------------------------------------------

// Write a function that converts the string argument str (base N <= 16)
// to an integer (base 10) and returns it.

// The characters recognized in the input are: 0123456789abcdef
// Those are, of course, to be trimmed according to the requested base. For
// example, base 4 recognizes "0123" and base 16 recognizes "0123456789abcdef".

// Uppercase letters must also be recognized: "12fdb3" is the same as "12FDB3".

// Minus signs ('-') are interpreted only if they are the first character of the
// string.

// Your function must be declared as follows:

// int	ft_atoi_base(const char *str, int str_base);
// ```


#include <stdio.h>

int	main(void)
{
	printf("%d\n", ft_atoi_base("1f", 16));
	return (0);
}

aa
// Step 3: Calculate the decimal result
// Loop	Character	Calculation	   Result
// 1	      'a'	    0 × 16 + 10	     10
// 2	      'a'	    10 × 16 + 10	 170
		
// result = result * str_base + digit; 


1f 

0123456789abcdef

0 = 0
1 = 1 this
2 = 2
...
8 = 8
9 = 9
a = 10
b = 11
c = 12
d = 13
e = 14
f = 15 this

so, 
1 = 1
f = 15

	if (str[i] >= '0' && str[i] <= '9')
			digit = str[i] - '0';
			digit = 1 - 0 = 1

else if (str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10; 
			digit = 102 - 97 + 10 = 15

			3. See how all letters work
str[i]	Calculation	digit
'a'	97 - 97 + 10	10
'b'	98 - 97 + 10	11
'c'	99 - 97 + 10	12
'd'	100 - 97 + 10	13
'e'	101 - 97 + 10	14
'f'	102 - 97 + 10	15

4. Why must we add 10?
Because subtracting 'a' gives us a number starting from zero:

But hexadecimal letters start at 10, not 0.

So we add 10:
'a' → 0 + 10 = 10
'b' → 1 + 10 = 11
'c' → 2 + 10 = 12

				1f = 1, 15
				result = result * str_base + digit;
				result = 0*16+1 = 1
				result = 1*16 +15 = 16+15 = 31 (1f output is 31)

				aa = 10, 10
				result = result * str_base + digit;
				result = 0*16+10 = 10
				result = 10*16 +10 = 160+10 = 170 (aa output is 170)

					ff = 15, 15
				result = result * str_base + digit;
				result = 0*16+15 = 15
				result = 15*16 +15 = 240+15 = 255 (ff output is 255)
				



	

	






