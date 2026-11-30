/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework6 - 题目3 字符串逆序
 * 编译：gcc -Wall -Wextra -std=c11 task3_reverse.c -o task3_reverse
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100

int main(void)
{
    char s[MAXLEN];
    int len, i;
    char t;

    printf("请输入一个字符串：");

    if (scanf("%99s", s) != 1) {
        printf("输入错误：没有读到字符串。\n");
        return 0;
    }

    len = (int)strlen(s);

    /* 原地交换 len/2 次，'\0' 不用动 */
    for (i = 0; i < len / 2; i++) {
        t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }

    printf("逆序后：%s\n", s);

    return 0;
}
