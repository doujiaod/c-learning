
//1.
//输入：10 个整数；输出：倒序打印，空格分隔，最后换行
//例：1 2 3 4 5 6 7 8 9 10 → 10 9 8 7 6 5 4 3 2 1
//要求：必须先存进 int a[10]，再 for (i = 9; i >= 0; i--) 输出

//接下来做第②题：10 个数统计（写在同一文件的下面，加个注释 //2. 分隔）：

//输入：10 个整数（直接 int a[10] + 循环 scanf，和①一样）
//输出：max = 9 min = 0 avg = 4.50
//例：3 5 1 9 2 8 4 7 6 0 → max = 9 min = 0 avg = 4.50
//要求：一次循环里同时求最大值、最小值、总和（可以先读入，再一个循环统计）；max / min 初始化为 a[0]；平均值用 sum / 10.0， % 0.2f 格式（注意是 % .2f，别写 % 0.2f）

//第③题：手写 strlen 和 strcpy（新加注释 //3.）

//输入：一个不含空格的字符串（char s[100]; scanf("%s", s); ——注意数组名不加& ）
//输出：len = 5 copy = hello（自己定格式，能和样例对上就行）
//样例：hello → len = 5 copy = hello
//规则：不许 #include <string.h>，不许用 strlen / strcpy，全手写循环：
//长度：int len = 0; while (s[len] != '\0') len++;
//复制到 char t[100]：循环搬字符，最后补 t[len] = '\0'（或者循环条件写成 <= len 连 '\0' 一起搬）
//做完先用 hello 测，再测一个 a（len = 1 copy = a）


//第④题 字符串反转（40 分钟，必做）——题目要求原地反转 hello → olleh。
//提示只有一句：i = 0，j = strlen - 1（你刚写的循环就能数出长度）
//，while(i < j) 交换 s[i] 和 s[j]，然后 i++、j--；abc → cba、a → a。

#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	char s[100];  
	scanf("%s", s);
	int i = 0;
	for (i = 0; i < 100; i++)
	{
		if (s[i] == '\0')
			break;
	}
	
	int j = 0; char t;
	i = i - 1;
	while (j<=i) 
	{
		 t = s[i];
		s[i] = s[j]; 
		s[j] = t;
		j++;
		i--;
	}
    
	printf("%s", s);
	return 0;
	//char s[100]; char t[100];
	//scanf("%s", s);
	//int i = 0;
	//for (i = 0; i < 100; i++)
	//{
	//	t[i] = s[i];
	//	if (s[i] == '\0')
	//		break;
	//}
	

	//printf("len=%d copy=%s", i, t);

	


	//int num[10];
	//int sum=0;
	//int i;
	//for ( i = 0; i <= 9; i++)
	//{
	//	scanf("%d", &num[i]);
	//	sum = sum + num[i];
	//}
	//float avg = sum / 10.0;
	//int max = num[0];
	//int min = num[0];
	//for (int j = 1; j <= 9; j++)
	//{
	//	if (num[j] > max)
	//		max = num[j];
	//	if (num[i] < min)
	//		min = num[j];
	//}
	//printf("%d %d %.2f", max, min, avg);
	//printf("\n");
	










	//int num[10];
	//int i;
	//for (i = 0; i <= 9; i++)
	//{
	//	scanf("%d", &num[i]);
	//}
	//for (int j = 9; j >= 0; j--)
	//{
	//	printf("%d ", num[j]);
	//}
	//printf("\n");
	
}

