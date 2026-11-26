/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework5 - 题目2 原地逆序
 * 编译：gcc -Wall -Wextra -std=c11 task2_reverse.c -o task2_reverse
 */

#include <stdio.h>

#define MAXN 100

int main(void)
{
    int a[MAXN];
    int n, i;
    int t;

    printf("请输入整数个数：");

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN) {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("输入错误：读到的整数个数不足。\n");
            return 0;
        }
    }

    /* 原地逆序：只交换 n/2 次，交换 n 次会转一圈变回原样 */
    for (i = 0; i < n / 2; i++) {
        t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = t;
    }

    printf("逆序后：");
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");      /* 数字之间一个空格，最后不多打 */
        }
        printf("%d", a[i]);
    }
    printf("\n");

    return 0;
}
