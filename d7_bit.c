#define SET_BIT(x,n) ( (x)|=(1<<(n)))  //n位置一
#define CLR_BIT(x,n) ((x)&=~(1<<(n)))  //n位清零
#define READ_BIT(x,n) (((x)>>(n))&1)   //读第n位
#define _CRT_SECURE_NO_WARNINGS
#include<stdio.h>
int main()
{
	//int x = 0x00;
	//SET_BIT(x, 3);
	//printf("0x%02X\n",x);
	//SET_BIT(x, 5);
	//printf("0x%02X\n",x);
	//CLR_BIT(x, 3);
	//printf("0x%02X\n",x);
	//printf("第五位是%d\n", READ_BIT(x, 5));
	//printf("第三位是%d\n", READ_BIT(x, 3));


	//int a, count = 0;
	//scanf("%d", &a);
	//while (a > 0)
//	{
	//	if (a & 1 == 1)
//		{
	//		count++;
	//	}
//		a = a >> 1;
//	}
//	printf("%d ", count);

	//int a, b, c, d;
	//scanf("%d %d", &a, &b);
	//a = a + b; b = a - b; a = a - b;
	//printf("%d %d\n", a, b);
	//scanf("%d %d", &c, &d);
	//c = c ^ d; d = c ^ d; c = c ^ d;
	//printf("%d %d", c, d);

	int a;
	scanf("%d", &a);
	if (a == 0)
		printf("是");
	if (a < 0)
		printf("否");
	while (a > 0)
	{
		
		if ((a & 1) == 1 && a == 1)
		{
			printf("是");
			break;
		}
		if ((a & 1) == 1 && a != 1)
		{
			printf("否");
			break;
		}
		if ((a & 1) == 0)
		{
			a = a >> 1;
		}
		
		
	}
	return 0;

		


}