#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	for (int i = 1;i <= 9;i = i + 1)
	{
		for (int j = 1;j <= i;j = j + 1)
		{
			printf("%d*%d=%d\t ", j, i, (i * j));
		}
		printf("\n");
	}
	return 0;
}