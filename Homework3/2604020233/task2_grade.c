/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework3 - 题目2 用 switch 重写成绩等级
 * 编译：gcc -Wall -Wextra -std=c11 task2_grade.c -o task2_grade
 */

#include <stdio.h>

int main(void)
{
    int score;
    int level;   /* 分数整除 10 后的离散值 */

    printf("请输入分数：");

    if (scanf("%d", &score) != 1) {
        printf("输入错误：分数应在 0~100 之间。\n");
        return 0;
    }

    /* 先判合法性，非法时不输出等级 */
    if (score < 0 || score > 100) {
        printf("输入错误：分数应在 0~100 之间。\n");
        return 0;
    }

    /* switch 不能直接比范围，用整数除法把区间变成离散值 */
    level = score / 10;

    printf("分数 %d，等级：", score);

    switch (level) {
    case 10:            /* 100 分 */
    case 9:             /* 90 ~ 99 分，与 case 10 合并，故意穿透 */
        printf("A\n");
        break;
    case 8:             /* 80 ~ 89 分 */
        printf("B\n");
        break;
    case 7:             /* 70 ~ 79 分 */
        printf("C\n");
        break;
    case 6:             /* 60 ~ 69 分 */
        printf("D\n");
        break;
    default:            /* 0 ~ 59 分 */
        printf("E\n");
        break;
    }

    return 0;
}
