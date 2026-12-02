#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include<string.h>
struct Robot
{
	int id;
	char name[20];
	double battery;
};
int main()
{
	struct Robot r1;
	r1.id = 101;
	strcpy(r1.name, "ONE");
	r1.battery = 85.5;
	printf("number:%d\n", r1.id);
	printf("name:%s\n", r1.name);
	printf("battery:%.1f%%\n", r1.battery);		//%f%是输出小数，.1表示保留一位小数
	return 0;
}