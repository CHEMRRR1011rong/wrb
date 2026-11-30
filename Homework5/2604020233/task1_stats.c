/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework5 - 题目1 求和与最值
 * 编译：gcc -Wall -Wextra -std=c11 task1_stats.c -o task1_stats
 */

#include <stdio.h>

#define MAXN 100

int main(void)
{
    int a[MAXN];
    int n, i;
    int sum = 0;
    int max, min;

    printf("请输入整数个数：");

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN) {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    /* 先把数据逐个读进数组，再用循环处理 */
    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("输入错误：读到的整数个数不足。\n");
            return 0;
        }
        sum += a[i];
    }

    /* 最大/最小值初值必须取 a[0]，不能取 0（全负数时取 0 会错） */
    max = a[0];
    min = a[0];
    for (i = 1; i < n; i++) {
        if (a[i] > max) {
            max = a[i];
        }
        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("总和 = %d\n", sum);
    printf("平均值 = %.2f\n", (double)sum / n);
    printf("最大值 = %d\n", max);
    printf("最小值 = %d\n", min);

    return 0;
}
