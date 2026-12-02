#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int day;
	printf("please input a number(1~7):");
	scanf("%d", &day);
	switch (day)
	{
	case 1:
		printf("Monday");
		break;
	case 2:
		printf("Tuesday");
		break;
	case 3:
		printf("Wednesday");
		break;
	case 4:
		printf("Thursday");
		break;
	case 5:
		printf("Friday");
		break;
	case 6:
		printf("Saterday");
		break;
	case 7:
		printf("Sunday");
		break;
	default:
		printf("please input again");
	}
	return 0;
}