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
	r1.battery = 99.9;
	FILE* fp = fopen("robot.txt", "w");
	if (fp == NULL)		//检查防止崩溃
	{
		printf("fail to open the file!\n");
		return 1;
	}
	fprintf(fp, "%d %s %.1f\n", r1.id, r1.name, r1.battery);	//fprintf写入时不需要加&(读文件才加）
	fclose(fp);
	printf("archived sucessfully!go and see if there is Robot in the doc.\n\n");
	fp = fopen("robot .txt", "r");
	if (fp == NULL)
	{
		printf("fail to open the file!\n");
		return 1;
	}
	struct Robot r2;
	fscanf(fp, "%d %s %1f", &r2.id, r2.name, &r2.battery);	//double读取要用1f
	fclose(fp);
	printf("the result of reading the file: ID=%d name=%s battery=%.1f%%\n", r2.id, r2.name, r2.battery);
	return 0;
}