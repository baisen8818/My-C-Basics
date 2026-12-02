#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int a=9;
	int b = 2;
	int temp;
	printf("befoer exchange:a=%d,b=%d", a, b);
	temp = a;
	a = b;
	b = temp;
	printf("after exchange:a=%d,b=%d", a, b);
	return 0;

}