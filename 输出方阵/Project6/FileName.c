#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	for (int i = 1;i <= 5;i=i++)
	{
		for (int j = 1;j <= 5;j=j++)
		{
			printf("* ");
		}
		printf("\n");
	}
	return 0;
}