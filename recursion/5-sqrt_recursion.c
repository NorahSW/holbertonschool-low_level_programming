#include "main.h"

/**
 * _sqrt_helper - recursively finds the natural square root of n
 * @n: target number
 * @i: current candidate root
 *
 * Return: natural square root of n, or -1 if none exists
 */
int _sqrt_helper(int n, long i)
{
	if (i * i == n)
		return ((int)i);
	if (i * i > n)
		return (-1);
	return (_sqrt_helper(n, i + 1));
}

/**
 * _sqrt_recursion - returns the natural square root of a number
 * @n: number to compute the square root of
 *
 * Return: natural square root of n, or -1 if n has no natural square root
 */
int _sqrt_recursion(int n)
{
	if (n < 0)
		return (-1);
	if (n == 0 || n == 1)
		return (n);
	return (_sqrt_helper(n, 1));
}
