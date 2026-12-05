/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework7 - 题目1 区间素数（函数定义与复用）
 * 编译：gcc -Wall -Wextra -std=c11 task1_prime.c -o task1_prime
 */

#include <stdio.h>

/* 函数声明（原型）：定义写在 main 之后 */
int is_prime(int n);

int main(void)
{
    int a, b;
    int i;
    int count = 0;
    int first = 1;

    printf("请输入区间起点和终点：");
    if (scanf("%d %d", &a, &b) != 2) {
        printf("输入错误：请输入两个整数。\n");
        return 0;
    }

    if (a > b) {
        printf("输入错误：区间起点不能大于终点。\n");
        return 0;
    }

    /* 复用 is_prime：区间内逐个判断，升序输出 */
    for (i = a; i <= b; i++) {
        if (is_prime(i)) {
            if (first) {
                printf("%d", i);
                first = 0;
            } else {
                printf(" %d", i);
            }
            count++;
        }
    }

    if (count == 0) {
        printf("区间 [%d, %d] 内没有素数。\n", a, b);
    } else {
        printf("\n共 %d 个素数\n", count);
    }

    return 0;
}

/* 函数定义：n 是素数返回 1，否则返回 0 */
int is_prime(int n)
{
    int i;

    if (n <= 1) {
        return 0;
    }
    if (n == 2) {
        return 1;
    }
    if (n % 2 == 0) {
        return 0;
    }
    for (i = 3; i <= n / i; i += 2) {
        if (n % i == 0) {
            return 0;
        }
    }
    return 1;
}
