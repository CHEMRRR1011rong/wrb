/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework5 - 题目4 矩阵转置
 * 编译：gcc -Wall -Wextra -std=c11 task4_matrix.c -o task4_matrix
 */

#include <stdio.h>

#define MAXM 20
#define MAXN 20

int main(void)
{
    int a[MAXM][MAXN];
    int m, n, i, j;

    printf("请输入行数和列数：");

    if (scanf("%d %d", &m, &n) != 2 || m <= 0 || n <= 0 ||
        m > MAXM || n > MAXN) {
        printf("输入错误：行数和列数必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 行 %d 列的数据：\n", m, n);

    /* 二维数组：外层行、内层列 */
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (scanf("%d", &a[i][j]) != 1) {
                printf("输入错误：读到的数据不足。\n");
                return 0;
            }
        }
    }

    /* 转置后是 n 行 m 列：外层按列、内层按行输出 */
    printf("转置后：\n");
    for (j = 0; j < n; j++) {
        for (i = 0; i < m; i++) {
            if (i > 0) {
                printf(" ");
            }
            printf("%d", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
