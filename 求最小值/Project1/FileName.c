#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int arr[5]; //准备一个能储存五个数的储物柜
	int min; //定义最小值min
	printf("please input 5 number: "); //输出问题

	for (int i = 0;i < 5;i = i + 1)
	{
		scanf("%d", &arr[i]);

	}
	min = arr[0]; //默认第一个数是最小值
	for (int i = 1;i < 5;i = i + 1)
	{
		if (arr[i] <min)
		{
			min = arr[i];
		}
	}
	printf("the min number is %d\n", min);
	return 0;
}