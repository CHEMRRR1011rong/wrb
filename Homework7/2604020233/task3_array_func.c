/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework7 - 题目3 数组统计与查找（数组作参数）
 * 编译：gcc -Wall -Wextra -std=c11 task3_array_func.c -o task3_array_func
 */

#include <stdio.h>

#define MAXN 100

/* 函数声明（原型）：数组作参数时一并传入有效长度 n */
int array_max(int a[], int n);
double array_avg(int a[], int n);
int array_find(int a[], int n, int target);

int main(void)
{
    int a[MAXN];
    int n;
    int i;
    int target;
    int pos;

    printf("请输入整数个数：");
    if (scanf("%d", &n) != 1) {
        printf("输入错误：n 必须在 1~100 之间。\n");
        return 0;
    }
    if (n <= 0 || n > MAXN) {
        printf("输入错误：n 必须在 1~100 之间。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("输入错误：整数个数不足。\n");
            return 0;
        }
    }

    printf("请输入要查找的数：");
    if (scanf("%d", &target) != 1) {
        printf("输入错误：没有读到目标值。\n");
        return 0;
    }

    printf("最大值 = %d\n", array_max(a, n));
    printf("平均值 = %.2f\n", array_avg(a, n));

    pos = array_find(a, n, target);
    if (pos >= 0) {
        printf("找到 %d，首次出现下标 = %d\n", target, pos);
    } else {
        printf("未找到 %d\n", target);
    }

    return 0;
}

/* 最大值初值取 a[0]，全负数时结果才正确 */
int array_max(int a[], int n)
{
    int m = a[0];
    int i;

    for (i = 1; i < n; i++) {
        if (a[i] > m) {
            m = a[i];
        }
    }
    return m;
}

/* 平均值：用 double 累加，避免整数除法截断 */
double array_avg(int a[], int n)
{
    double sum = 0.0;
    int i;

    for (i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}

/* 返回 target 首次出现的下标，找不到返回 -1 */
int array_find(int a[], int n, int target)
{
    int i;

    for (i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}
