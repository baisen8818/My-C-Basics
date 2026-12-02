#define _CRT_SECURE_NO_WARNINGS
#include <string.h>
#include <stdio.h>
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
	struct Robot* p = &r1;
	p->battery = 99.9;
	printf("id:%d\n", p->id);
	printf("name:%s\n", p->name);
	printf("battery:%.1f%%\n", p->battery);
	return 0;
}