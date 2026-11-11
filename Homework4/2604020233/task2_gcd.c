/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework4 - 题目2 最大公约数
 * 编译：gcc -Wall -Wextra -std=c11 task2_gcd.c -o task2_gcd
 */

#include <stdio.h>

int main(void)
{
    int a, b;
    int a0, b0;   /* 保存原始输入，用于最后输出 */
    int t;

    printf("请输入两个正整数：");

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0) {
        printf("输入错误：两个数都必须是正整数。\n");
        return 0;
    }

    a0 = a;
    b0 = b;

    /* 辗转相除法：不知道要除几次，只知道"除到余数为 0 为止"，用 while */
    while (b != 0) {
        t = a % b;
        a = b;
        b = t;
    }

    printf("%d 和 %d 的最大公约数是 %d。\n", a0, b0, a);

    return 0;
}
