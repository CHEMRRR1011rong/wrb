/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework3 - 题目4 年月天数
 * 编译：gcc -Wall -Wextra -std=c11 task4_days.c -o task4_days
 */

#include <stdio.h>

int main(void)
{
    int year, month;
    int days = 0;
    int leap;    /* 1 表示闰年，0 表示平年 */

    printf("请输入年份和月份：");

    if (scanf("%d %d", &year, &month) != 2) {
        printf("输入错误：月份应在 1~12 之间。\n");
        return 0;
    }

    if (month < 1 || month > 12) {
        printf("输入错误：月份应在 1~12 之间。\n");
        return 0;
    }

    /* 闰年：能被 4 整除且不能被 100 整除，或者能被 400 整除 */
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
        leap = 1;
    } else {
        leap = 0;
    }

    /* 月份用 switch，闰年用 if，二者配合 */
    switch (month) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        days = 31;
        break;              /* 多个 case 合并后只需一个 break */
    case 4: case 6: case 9: case 11:
        days = 30;
        break;
    case 2:
        if (leap) {
            days = 29;
        } else {
            days = 28;
        }
        break;
    default:
        /* 前面已校验月份范围，这里不会被执行 */
        break;
    }

    printf("%d 年 %d 月有 %d 天。\n", year, month, days);

    return 0;
}
