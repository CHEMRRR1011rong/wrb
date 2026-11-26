/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework6 - 题目4 大小写转换
 * 编译：gcc -Wall -Wextra -std=c11 task4_case.c -o task4_case
 */

#include <stdio.h>
#include <ctype.h>

#define MAXLEN 100

int main(void)
{
    char s[MAXLEN];
    int i;

    printf("请输入一个字符串：");

    if (scanf("%99s", s) != 1) {
        printf("输入错误：没有读到字符串。\n");
        return 0;
    }

    /* 只转换字母，数字和标点保持不变；原地修改 */
    for (i = 0; s[i] != '\0'; i++) {
        unsigned char c = (unsigned char)s[i];
        if (isupper(c)) {
            s[i] = (char)tolower(c);
        } else if (islower(c)) {
            s[i] = (char)toupper(c);
        }
    }

    printf("转换后：%s\n", s);

    return 0;
}
