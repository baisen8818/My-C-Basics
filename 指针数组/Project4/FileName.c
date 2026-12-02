#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int arr[5] = { 10,20,30,40,50 };
	int* p = arr;
	int sum = 0;
	printf("though the arr by indicitor:\n");
	for (int i = 0;i < 5;i++)
	{
		printf(" %d ", *p);
		sum = sum + *p;
		p++;
	}
	printf("\n the sum is:%d\n", sum);
	return 0;
}