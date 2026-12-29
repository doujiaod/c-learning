#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

// D6-② 成绩统计（结构体版）
// 输入 n 及 n 个学生的 姓名 成绩（float）
// 输出 avg=xx.xx / max=姓名 分数 / pass=人数

typedef struct Student
{
    char name[20];
    float grade;
} Student;

int main(void)
{
    int n, i;
    Student s[50];

    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%s %f", s[i].name, &s[i].grade);

    float max = s[0].grade;
    float sum = 0;
    int passnum = 0;
    int maxi = 0;

    for (i = 0; i < n; i++)
    {
        if (s[i].grade > max)
        {
            max = s[i].grade;
            maxi = i;
        }
        if (s[i].grade >= 60)
            passnum++;
        sum = sum + s[i].grade;
    }

    float avg = sum / n;
    printf("avg=%.2f\n", avg);
    printf("max=%s %.2f\n", s[maxi].name, max);
    printf("pass=%d\n", passnum);

    return 0;
}
