#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int sum = 0;
		for (int i = 1;i <= 100;i = i + 1)
		{
			sum = sum + i;
		}
	printf("the sum is %d",sum);
	return 0;
}