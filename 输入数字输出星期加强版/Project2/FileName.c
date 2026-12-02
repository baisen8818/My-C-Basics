#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int day;
	printf("please input a number:");
		scanf("%d", &day);
		char* week[] = { "error","Monday","Tuesday","Wensday","Turesday","Friday","Saterday","Sunday" };
		if (day <= 7 && day >= 1)
		{
			printf("%s", week[day]);
}
		else
		{
			printf("error");
		}
		return 0;
}