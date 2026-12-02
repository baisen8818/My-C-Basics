#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	int target;
	int guess;
	srand(time(0));
	target = rand() % 100 + 1;
	printf("guess a number (1~100)");
	while(1)
	{
		printf("I guess a number:");
		scanf("%d", &guess);
		if (target == guess)
		{
			printf("you win");
			break;
		}
		if (target >= guess)
		{
			printf("too little\n");
		}
		else
		{
			printf("too big\n");
		}
	}
	return 0;
}