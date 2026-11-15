/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework4 - 题目4 跳过与退出
 * 编译：gcc -Wall -Wextra -std=c11 task4_skip.c -o task4_skip
 */

#include <stdio.h>

int main(void)
{
    int x;
    int count = 0;      /* 有效数字个数 */
    int sum = 0;        /* 有效数字总和 */
    int skipped = 0;    /* 跳过的 3 的倍数个数 */

    printf("请输入一串整数（以 0 结束）：");

    /* 不知道要读多少个数，用 while */
    while (scanf("%d", &x) == 1) {
        if (x == 0) {
            break;          /* 读到 0，立刻结束整个循环 */
        }
        if (x % 3 == 0) {
            skipped++;      /* 3 的倍数：只跳过这一次，后面的统计不执行 */
            continue;
        }
        count++;
        sum += x;
    }

    printf("跳过了 %d 个 3 的倍数\n", skipped);
    printf("有效数字 %d 个，总和 = %d\n", count, sum);

    return 0;
}
