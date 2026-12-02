#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int a = 66;
	int * p = &a;
	printf("the value of a is: %d\n", a);
	printf("the address of a is: %p\n", &a);
	printf("the value of the pointer p is:%p\n", p);
	printf("the value pointed by the pointer p is:%d\n", *p);
	*p = 100;
	printf("after change,the value of a is:%d\n", a);
	return 0;
}