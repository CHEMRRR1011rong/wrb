/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework6 - 题目1 字符串基础
 * 编译：gcc -Wall -Wextra -std=c11 task1_basic.c -o task1_basic
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100

int main(void)
{
    char s[MAXLEN];
    int len, i;

    printf("请输入一个单词：");

    /* 数组名本身就是地址，%s 不能写 &；加宽度限制防止溢出 */
    if (scanf("%99s", s) != 1) {
        printf("输入错误：没有读到单词。\n");
        return 0;
    }

    /* 长度用 strlen（不含 '\0'），不是 sizeof */
    len = (int)strlen(s);

    printf("长度 = %d\n", len);

    for (i = 0; i < len; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%c(%d)", s[i], s[i]);
    }
    printf("\n");

    return 0;
}
