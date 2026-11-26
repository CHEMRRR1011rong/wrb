/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework6 - 题目5 回文判断（选做）
 * 编译：gcc -Wall -Wextra -std=c11 task5_palindrome.c -o task5_palindrome
 */

#include <stdio.h>
#include <string.h>

#define MAXLEN 100

int main(void)
{
    char s[MAXLEN];
    int len;
    int i, j;
    int ok = 1;

    printf("请输入一个单词：");

    if (scanf("%99s", s) != 1) {
        printf("输入错误：没有读到单词。\n");
        return 0;
    }

    len = (int)strlen(s);

    /* 双指针从两端向中间比较，区分大小写 */
    i = 0;
    j = len - 1;
    while (i < j) {
        if (s[i] != s[j]) {
            ok = 0;
            break;
        }
        i++;
        j--;
    }

    if (ok) {
        printf("%s 是回文。\n", s);
    } else {
        printf("%s 不是回文。\n", s);
    }

    return 0;
}
