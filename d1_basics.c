#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int main(void)
{
    //1.
    printf("杜卓恒 武汉理工大学 \n");
    //2.
    int a = 10, b = 3; 
    printf("%d %d %d %d\n", a + b, a - b, a * b, a / b);
    //3.
    scanf(" %d %d", &a, &b);
    printf("%d\n", a + b);
    //4.
    double r;
    scanf("%lf",&r);
    printf("%.2f,%.2f\n", 3.14159 * 2 * r, 3.14159 * r* r);
    //5.
    int F, C;
    scanf("%d", &F);
    printf("%.2f\n", 5 * (F - 32) / 9.0);
    //6.
    int c, d, t;
    scanf("%d %d", &c, &d);
    t = c;
    c = d;
    d = t;
    printf("%d %d\n", c, d);
    //7.
    int T;
    scanf("%d", &T);
    int T1 = T / 3600;
    int T2 = (T - 3600*T1) / 60;
    int T3 = (T - 3600 * T1 - 60 * T2);
    printf("%d:%d:%d\n", T1, T2, T3);
    //8.
    int abc;
    scanf("%d", &abc);
    a = abc / 100; b = (abc - a * 100) / 10; c = abc - a * 100 - b * 10;
    printf(" %d %d %d\n",a,b,c);
    //9.
    printf("%d\n",'A');
    char ch;
    scanf(" %c", &ch);
    printf("%c %c", ch, ch - 32);
    //10.
    float price;
    int some;
    scanf("%f %d", & price, & some);
    printf("%.2f\n", price * some);
    return 0;
}
