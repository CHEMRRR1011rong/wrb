/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework3 - 题目3 简易计算器
 * 编译：gcc -Wall -Wextra -std=c11 task3_calc.c -o task3_calc
 */

#include <stdio.h>

int main(void)
{
    int a, b;
    char op;

    printf("请输入算式（如 12 + 5）：");

    /* %c 前面的空格用来跳过数字后面的空白字符 */
    if (scanf("%d %c %d", &a, &op, &b) != 3) {
        printf("输入错误：不支持的运算符。\n");
        return 0;
    }

    /* char 也属于整数类型，可以直接作为 switch 的表达式 */
    switch (op) {
    case '+':
        printf("%d + %d = %d\n", a, b, a + b);
        break;
    case '-':
        printf("%d - %d = %d\n", a, b, a - b);
        break;
    case '*':
        printf("%d * %d = %d\n", a, b, a * b);
        break;
    case '/':
        if (b == 0) {
            printf("输入错误：除数不能为 0。\n");
        } else {
            printf("%d / %d = %d\n", a, b, a / b);   /* 整数除法 */
        }
        break;
    default:
        printf("输入错误：不支持的运算符。\n");
        break;
    }

    return 0;
}
