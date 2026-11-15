/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework3 - 题目5 字符分类（选做）
 * 编译：gcc -Wall -Wextra -std=c11 task5_char.c -o task5_char
 */

#include <stdio.h>

int main(void)
{
    char ch;
    int is_alpha;

    printf("请输入一个字符：");

    if (scanf(" %c", &ch) != 1) {
        printf("输入错误：没有读到字符。\n");
        return 0;
    }

    /* 大小写字母的判断与大小写无关 */
    is_alpha = (ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z');

    switch (ch) {
    /* 元音：大小写各 5 个，合并到同一段代码，这里穿透是故意为之 */
    case 'a': case 'e': case 'i': case 'o': case 'u':
    case 'A': case 'E': case 'I': case 'O': case 'U':
        printf("'%c' 是元音字母。\n", ch);
        break;
    default:
        if (is_alpha) {
            printf("'%c' 是辅音字母。\n", ch);
        } else if (ch >= '0' && ch <= '9') {
            printf("'%c' 是数字字符。\n", ch);
        } else {
            printf("'%c' 是其他字符。\n", ch);
        }
        break;
    }

    return 0;
}
