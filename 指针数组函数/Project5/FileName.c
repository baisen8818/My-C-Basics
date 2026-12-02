#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int myStrlen(char* str)
{
	int count = 0;
	while (*str != '\0')
	{
		count++;
		str++;
	}
	return count;
}
int main()
{
	char arr[] = "Hello";
	int len = myStrlen(arr);
	printf("the lenth is:%d\n", len);
	return 0;
}
