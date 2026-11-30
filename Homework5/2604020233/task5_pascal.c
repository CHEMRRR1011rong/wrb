/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework5 - 题目5 杨辉三角（选做）
 * 编译：gcc -Wall -Wextra -std=c11 task5_pascal.c -o task5_pascal
 */

#include <stdio.h>

#define MAXROW 20

int main(void)
{
    int a[MAXROW][MAXROW];
    int n, i, j;

    printf("请输入行数：");

    if (scanf("%d", &n) != 1 || n < 1 || n > MAXROW) {
        printf("输入错误：行数应在 1~20 之间。\n");
        return 0;
    }

    /* 每行首尾置 1，中间用上一行相邻两数之和递推 */
    for (i = 0; i < n; i++) {
        for (j = 0; j <= i; j++) {
            if (j == 0 || j == i) {
                a[i][j] = 1;
            } else {
                a[i][j] = a[i - 1][j - 1] + a[i - 1][j];
            }
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j <= i; j++) {
            if (j > 0) {
                printf(" ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
