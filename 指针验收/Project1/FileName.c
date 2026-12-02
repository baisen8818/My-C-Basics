#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void reseverseArray(int* arr, int size)
{
	int* left = arr;
	int* right = arr + size-1;
	while (left < right)
	{
		int temp = *left;
		*left = *right;
		*right = temp;
			left++;
		right--;
	}
}
int main()
{
	int nums[5] = { 1,2,3,4,5 };
	int size = 5;
	printf("before:");
	for (int i = 0;i < size;i++)
	{
		printf("%d", nums[i]);
	}
	printf("\n");
	reseverseArray(nums, size);
	printf("after:");
	for (int i = 0;i < size;i++)
	{
		printf("%d", nums[i]);
	}
	printf("\n");
	return 0;
}
