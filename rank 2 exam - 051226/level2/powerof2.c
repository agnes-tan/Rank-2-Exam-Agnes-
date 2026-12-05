
int is_power_of_2(unsigned int n)
{
    if (n == 0) //	Zero is not a power of 2
        return (0);
    while (n % 2 == 0)
        n = n / 2;
    return (n == 1);
}

int is_power_of_2(unsigned int n)
{
    return (n != 0 && (n & (n - 1)) == 0);
}


return (1);        // Always returns 1
return (0);        // Always returns 0
return (n == 1);   // Returns 1 or 0 depending on n





// ```BASH
// Assignment name  : is_power_of_2
// Expected files   : is_power_of_2.c
// Allowed functions: None
// --------------------------------------------------------------------------------

// Write a function that determines if a given number is a power of 2.

// This function returns 1 if the given number is a power of 2, otherwise it returns 0.

// Your function must be declared as follows:

// int	    is_power_of_2(unsigned int n);
// ```
