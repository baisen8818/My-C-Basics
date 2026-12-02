#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int isPrime(int n)
{
	for (int i = 2;i < n;i++)
	{
		if (n % i == 0)
		{
			return 0;
		}
	}
	return 1;
}
int main()
{
	for (int i = 1;i <= 100;i++)
	{
		if (isPrime(i) == 1)
		{
			printf("%d", i);
		}
	}
	return 0;
}