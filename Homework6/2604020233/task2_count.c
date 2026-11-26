/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework6 - 题目2 字符统计
 * 编译：gcc -Wall -Wextra -std=c11 task2_count.c -o task2_count
 */

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAXLEN 256

int main(void)
{
    char s[MAXLEN];
    int letters = 0, digits = 0, spaces = 0, others = 0;
    int i;

    printf("请输入一行文字：");

    /* fgets 能读到空格，scanf("%s") 遇到空格就停 */
    if (fgets(s, MAXLEN, stdin) == NULL) {
        printf("输入错误：没有读到文字。\n");
        return 0;
    }

    /* 去掉行尾换行，否则会被算进"其他字符" */
    s[strcspn(s, "\n")] = '\0';

    /* 遍历到 '\0' 为止，不用固定长度 */
    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isalpha(c)) {
            letters++;
        } else if (isdigit(c)) {
            digits++;
        } else if (isspace(c)) {
            spaces++;
        } else {
            others++;
        }
    }

    printf("字母 %d 个，数字 %d 个，空格 %d 个，其他 %d 个\n",
           letters, digits, spaces, others);

    return 0;
}
