#include "main.h"

/**
 * _prime_helper - recursively checks if n has any divisor starting from d
 * @n: number to check
 * @d: current divisor candidate
 *
 * Return: 1 if prime, 0 otherwise
 */
int _prime_helper(int n, int d)
{
	if (n % d == 0)
		return (0);
	if (d > n / d)
		return (1);
	return (_prime_helper(n, d + 1));
}

/**
 * is_prime_number - returns 1 if input integer is prime, otherwise 0
 * @n: number to check
 *
 * Return: 1 if n is prime, 0 otherwise
 */
int is_prime_number(int n)
{
	if (n <= 1)
		return (0);
	return (_prime_helper(n, 2));
}
