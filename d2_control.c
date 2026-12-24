#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	//int i, j=1;
	//for (i = 1; i <= 9; i++)
	//{
		//for ( j=1; j <= i; j++)
		//{
			//printf("%d*%d=%d ", i, j, i * j);
			
		//}
	     //	printf("\n");
		
	//}
	// 2.
	//输入一个整数 n，判断 n 是否为素数，并输出 prime 或 not prime。必须覆盖的边界：n <= 1 时不是素数，n == 2 时是素数，偶数不是素数。
	//提示：让 i 从 2 开始，循环条件使用 i * i <= n（或写成 i <= sqrt(n)，但需要引入 math.h）；一旦找到因子就 break，再用 flag 记录结果。
	//int i;
	//scanf("%d", &i);
	
	//if (i == 2)
		//printf("2 Yes");
	//if (i <=1)
		//printf("No");
		//for (int j = 2; j < i; j++)
		//{
			//if (i % j == 0)
			//{
				//printf("NO");
				//break;
			//}
			//if(j==i-1)
			//printf("%d Yes", i);
		//}

		//水仙花数（练取位、for 搜索和条件判断）​
		//	输出 100–999 中所有的水仙花数（各位数字的立方和等于它本身），答案应为 153、370、371、407。
			//提示：百位是 n / 100，十位是 n / 10 % 10，个位是 n % 10；也可以像昨天第 8 题那样取位。

	int one, ten, han;
	for (int i = 100; i <= 999; i++)
	{
	
		one = i % 10 ;
		ten = i / 10 % 10;
		han = i / 100;
		if (one * one * one + ten * ten * ten + han * han * han == i)
		{
			printf("%d ", i);
		}

	}
	return 0;
}
