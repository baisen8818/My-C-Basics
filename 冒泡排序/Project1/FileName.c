#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int arr[5];
	int temp;
	printf("please input five number:\n");
	for (int i = 0;i < 5;i = i+1)
	{
		scanf("%d", &arr[i]);
	}
		for (int i = 0;i < 4;i = i+1)
		{
			for (int j = 0;j < 4 - i;j = j+1)
			{
				if (arr[j] > arr[j + 1])
				{
					temp = arr[j];
					arr[j] = arr[j + 1];
					arr[j + 1] = temp;
				}
			}
		}
	printf("the result is:");
	for (int i = 0;i < 5;i=i+1)
	{
		printf("%d ", arr[i]);
	}
	printf("\n");
	return 0;
}