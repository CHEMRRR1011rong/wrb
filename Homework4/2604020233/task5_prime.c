/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework4 - 题目5 判断素数（选做）
 * 编译：gcc -Wall -Wextra -std=c11 task5_prime.c -o task5_prime
 */

#include <stdio.h>

int main(void)
{
    int n, i;
    int is_prime = 1;   /* 标志变量：先假设是素数 */

    printf("请输入一个整数：");

    if (scanf("%d", &n) != 1) {
        printf("输入错误：请输入一个整数。\n");
        return 0;
    }

    if (n < 2) {
        is_prime = 0;   /* 小于 2 的都不是素数 */
    } else {
        /* 从 2 试除到 n-1，一旦发现因子就提前结束 */
        for (i = 2; i < n; i++) {
            if (n % i == 0) {
                is_prime = 0;
                break;      /* 找到因子，不必再试 */
            }
        }
    }

    if (is_prime) {
        printf("%d 是素数。\n", n);
    } else {
        printf("%d 不是素数。\n", n);
    }

    return 0;
}
