/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework7 - 题目4 自实现字符串函数（原地修改数组）
 * 编译：gcc -Wall -Wextra -std=c11 task4_str_func.c -o task4_str_func
 */

#include <stdio.h>

#define MAXLEN 256

/* 函数声明（原型）：本题不使用 <string.h> 的 strlen */
int my_strlen(const char s[]);
void my_reverse(char s[]);

int main(void)
{
    char s[MAXLEN];

    printf("请输入一个单词：");
    if (scanf("%255s", s) != 1) {
        printf("输入错误：没有读到单词。\n");
        return 0;
    }

    printf("长度 = %d\n", my_strlen(s));

    /* 数组名作实参：my_reverse 内原地修改，main 里的 s 也随之改变 */
    my_reverse(s);
    printf("逆序后：%s\n", s);

    return 0;
}

/* 自己实现：循环遇 '\0' 停止，长度不含结尾的 '\0' */
int my_strlen(const char s[])
{
    int len = 0;

    while (s[len] != '\0') {
        len++;
    }
    return len;
}

/* 内部调用 my_strlen，在原数组里首尾交换 */
void my_reverse(char s[])
{
    int len = my_strlen(s);
    int i;
    char t;

    for (i = 0; i < len / 2; i++) {
        t = s[i];
        s[i] = s[len - 1 - i];
        s[len - 1 - i] = t;
    }
}
