#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int arr[3] = { 10,20,30 };
	int* p = arr;
	printf("tradition arr[0]=%d\n", arr[0]);
	printf("tradition arr[1]=%d\n", arr[1]);
	printf("tradition arr[2]=%d\n", arr[2]);
	printf("indicator *(p)=%d\n", *p);
	printf("indicator *(p+1)=%d\n", *(p + 1));
	printf("indicator *(p+2)=%d\n", *(p + 2));
	printf("address arr[1]:%p\n", &arr[1]);
	printf("address arr[1]:%p\n", arr + 1);
	return 0;
}