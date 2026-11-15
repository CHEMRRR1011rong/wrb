/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework4 - 题目3 九九乘法表
 * 编译：gcc -Wall -Wextra -std=c11 task3_table.c -o task3_table
 */

#include <stdio.h>

int main(void)
{
    int i, j;   /* i 控制行，j 控制列 */

    /* 嵌套 for 循环：外层管行，内层管列 */
    for (i = 1; i <= 9; i++) {
        for (j = 1; j <= i; j++) {          /* 第 i 行只打到 i*i（下三角） */
            printf("%d*%d=%2d", j, i, i * j);
            if (j < i) {
                printf("  ");               /* 式子之间用两个空格分隔 */
            }
        }
        printf("\n");
    }

    return 0;
}
