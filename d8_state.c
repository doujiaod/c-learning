#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
int main()
{
	int state = 0;
	char ch;
	ch = getchar();
	//{
	//	if (ch == 'a')
	//	{
	//		state = (state + 1) % 3;
	//		printf("state=%d\n", state);
	//	}
	//	if (ch == 'b')
	//	{
	//		state = 0;
	//		printf("state=%d\n", state);
	//	}
	//	ch = getchar();
	while (ch != 'q')
	{
		switch (ch)
		{
		case 'a':
			state = (state + 1) % 4;
			printf("state=%d\n", state);
			break;
		case 'b':
			state = 0;
			printf("state=%d\n", state);
			break;
		case 'c' :
			state = 3;
			printf("blink\n");
			break;
		default:
			break;
		}
		ch = getchar();
	}

}
	