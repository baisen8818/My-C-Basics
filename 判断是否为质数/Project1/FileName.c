#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main()
{
	int n;
	printf("please input a number(> 1) :\n");
	scanf("%d", &n);
	for (int i = 2;i < n;i = i + 1)
	{
		if (n% i == 0)
		{
			printf("it is a composite number");
			return 0;
		}
	}
		printf("it is a prime number\n");
	return 0;
}