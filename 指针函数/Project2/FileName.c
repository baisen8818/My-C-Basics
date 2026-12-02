#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
void changeTo100(int* p)
{
	*p = 100;
}
int main()
{
	int a = 66;
	printf("before,the value of a is:%d\n", a);
	changeTo100(&a);
	printf("after,the value of a is:%d\n", a);
	return 0;
}