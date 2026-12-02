#define _USE_MATH_DEFINES
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<math.h>
int main()
{
	double r, S;
	scanf("%lf", &r);
	S = M_PI * pow(r, 2);
	printf("the result is %lf", S);
	return 0;
}