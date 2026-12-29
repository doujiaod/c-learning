#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
//定义结构体 struct Student { char name[20]; int age; float score; };

//在主函数 main 中输入 2 个学生的 name age score（姓名、年龄、成绩）
//按 张三 20 88.5 这样的格式打印这 2 个学生
//定义 struct Student* p = &s1; （s1 是第一个学生变量），用 p->age = 21; 把第一个人的年龄改为 21
//再打印一次，确认第一个人的年龄已变成 21

//③ 数组去重（w1_dedup.c）
//输入 10 个整数 1 3 1 5 3 7 7 2 5 1 → 按原顺序输出不重复的 1 3 5 7 2

typedef struct Student
{
	char name[20];
	float grade;
}Student;
int main()
{
	int a[10];
	int n = 10;
	for (int i = 0; i < 10; i++)
	{
		scanf("%d", &a[i]);
	}
	int flag = 0;
	for (int i = 0; i < 10; i++)
	{
		flag = 0;
		for (int j = 0; j < i; j++)
		{
			if (a[i] == a[j])
			{
				flag = 1; break;
			}
		}
		if (flag == 0)
			printf("%d ", a[i]);
	}

}

	//int n;
	//scanf("%d", &n);
	//Student s[50];
	//int i;
	//for (i = 0; i < n; i++)
	//{
	//	scanf("%s %f", s[i].name,&s[i].grade);
	//}
	//float max = s[0].grade;
	//float sum = 0;
	//int  passnum = 0;
	//int  maxi=0;
	//for (i = 0; i < n; i++)
	//{
	//	if (s[i].grade > max)
	//	{
	//		max = s[i].grade;
	//		maxi = i;
	//	}
	//	if (s[i].grade >= 60)
	//		passnum++;
	//	sum = sum + s[i].grade;
	//}
	//float avg = sum *1.00/ n ;
	//printf("avg=%.2f\n", avg);
	//printf("max=%s %.2f\n", s[maxi].name, max);
	//printf("pass=%d", passnum);