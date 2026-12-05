#include <unistd.h>

int	is_prime(int n)
{
	int	i;

	if (n < 2)  // 0 and 1 is not prime check exit.
		return (0);

	i = 2;
	while (i < n)  //i must be < n , ie example shows 7 , n = 7, i = 2, 3, 5, 7
	{
		if (n % i == 0)  
			return (0);
		i++;  // so i++ , n % i reach to 0 no remainder 
	}
	return (1); //return 0 is not prime, return 1 if it is a prime
} 


void	putnbr(int n)
{
	char	c;

	if (n >= 10)
		putnbr(n / 10);
	c = n % 10 + '0';
	write(1, &c, 1);
}

int	main(int ac, char **av)
{
	int	n;  //Step 1 — Initialise variables
	int	i;
	int	sum;
	int	j;

	n = 0;
	i = 2;
	sum = 0;
	if (ac == 2) 
	{
		j = 0;   //step 2 If any character is not a digit, print 0 and exit.
		while (av[1][j])  
		{
			if (av[1][j] < '0' || av[1][j] > '9')  
			{
				write(1, "0\n", 2);
				return (0);
			}
			n = n * 10 + (av[1][j] - '0');  //Step 3 — Convert string into integer
			j++;
		}
		while (i <= n)  Step 4 — Check and add prime numbers i must <= n , i must be 2 (i = 2, i <= n)
		{
			if (is_prime(i))

				sum += i;
			i++;
		}
	}
	putnbr(sum);  //Step 5 — Print the result
	write(1, "\n", 1);
	return (0);
}

// ## Subject

// ```BASH
// Assignment name  : add_prime_sum
// Expected files   : add_prime_sum.c
// Allowed functions: write, exit
// --------------------------------------------------------------------------------

// Write a program that takes a positive integer as argument and displays the sum
// of all prime numbers inferior or equal to it followed by a newline.

// If the number of arguments is not 1, or the argument is not a positive number,
// just display 0 followed by a newline.

// Yes, the examples are right.

// Examples:

// $>./add_prime_sum 5  //2 3 5 // sum up all the prime num from 2 to 5
// 10
// $>./add_prime_sum 7 | cat -e  //2 3 5 7 from 2 to 7
// 17$
// $>./add_prime_sum | cat -e
// 0$
// $>
// ```


// A prime number is a number greater than 1 that can only be divided exactly by 1 and itself
// Number	Prime?	Why?
// 1	❌	1 is not prime // must greated than 1
// 2	✅	Divisible by 1 and 2 
// 3	✅	Divisible by 1 and 3 
// 4	❌	Also divisible by 2 
// 5	✅	Divisible by 1 and 5
// 6	❌	Also divisible by 2
// 7	✅	Divisible by 1 and 7

// 2 3 5 7 11 13 17 19 23 

#include <unistd.h>
int	is_prime(int n) // n = 5
{
	int i;
	
	if (n < 2)
		return (0);
	i = 2;
	while (i < n) // n = 5 , means , 2 3 , 2 < 5, 3 < 5
	{
		if (n % i == 0)  // 5 % 2 == 0 , 2 ..1 ; 5 % 3, 1...2; 5%4, 1...1
			return (0);
		i++;

	}
	return (1);
}

void ft_putnbr(int n)  //This prints an integer one digit at a time.
{
	char c;

	if (n >= 10)
	ft_putnbr (n / 10);
	c = n % 10 + '0';  //Adding '0' converts a digit into its corresponding character.
	write(1, &c, 1);
}

// Why + '0'?

// Because write() prints characters, not integer values. 
// Adding '0' converts a digit into its corresponding character.

int main(int ac, char **av)
{
	int n;
	int i;
	int sum;
	int j;

	n = 0;
	i = 2;
	sum = 0;
	if (ac != 2) // parameter is not 1 just exist
	{
		write(1, "0\n", 2);
			return(0);
	}

	j = 0;
	while (av[1][j])
	{
		if (av[1][j] < '0' || av[1][j] > '9')  // mean it is not within 0 to 9 so just exit
		{
			write(1, "0\n", 2);
			return (0);
		}
		n = n * 10 + (av[1][j] - '0'); // atoi // if it is digit 0 to 9 then find //FIRST WHILE → Convert input
		j++;
		
	} 
	while (i <= n)
	{
		if (is_prime(i)) //SECOND WHILE → Add prime numbers
			sum += i; // sum = sum + i means 2+3+5 = 10
		i++;
	}
	ft_putnbr(sum);  // print the sum nbr  //FINALLY → Print result
	write(1, "\n", 1);
	return (0);
}



