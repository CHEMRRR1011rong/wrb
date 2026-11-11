/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework4 - 题目1 求和与平均值
 * 编译：gcc -Wall -Wextra -std=c11 task1_sum.c -o task1_sum
 */

#include <stdio.h>

int main(void)
{
    int n, i, x;
    int sum = 0;

    printf("请输入整数个数：");

    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    /* 次数已知，用 for 循环读入 n 个数 */
    for (i = 0; i < n; i++) {
        if (scanf("%d", &x) != 1) {
            printf("输入错误：读到的整数个数不足。\n");
            return 0;
        }
        sum += x;
    }

    printf("总和 = %d\n", sum);

    /* 平均值用 double 计算，强转避免整数除法丢掉小数 */
    printf("平均值 = %.2f\n", (double)sum / n);

    return 0;
}
