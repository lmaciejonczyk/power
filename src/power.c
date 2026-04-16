#include "power.h"

/* Return 2^n */
uint32_t power(uint8_t n)
{
	return 1 << n;
}

uint32_t power(uint8_t n)
{
	uint32_t result = 1;
	for (int i = 0; i < n; i++)
	{
		result *= 2;
	}
	return result;
}

uint32_t power(uint8_t n)
{
	if (n == 0)
		return 1;
	return 2*power(n-1);
}

uint32_t power(uint8_t n)
{
	static uint32_t tab[256];

	if (tab[n] != 0)
		return tab[n];

	tab[0] = 1;

	for (uint8_t i = 1; i <= n; i++)
	{
		tab[i] = 2 * tab[i-1];
	}

	return tab[n];
}