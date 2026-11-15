/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework3 - 题目1 菜单选择
 * 编译：gcc -Wall -Wextra -std=c11 task1_menu.c -o task1_menu
 */

#include <stdio.h>

int main(void)
{
    int choice;

    /* 打印菜单（汉字按两列宽度计算，边框与标题等宽，保证对齐） */
    printf("====== 学生成绩管理系统 ======\n");
    printf("  1. 录入成绩\n");
    printf("  2. 查询成绩\n");
    printf("  3. 修改成绩\n");
    printf("  4. 退出系统\n");
    printf("==============================\n");
    printf("请输入你的选择：");

    if (scanf("%d", &choice) != 1) {
        printf("输入错误：请输入 1~4 之间的数字。\n");
        return 0;
    }

    /* 一个变量对应几个固定取值，正是 switch 最合适的场合 */
    switch (choice) {
    case 1:
        printf("你选择了：录入成绩\n");
        break;
    case 2:
        printf("你选择了：查询成绩\n");
        break;
    case 3:
        printf("你选择了：修改成绩\n");
        break;
    case 4:
        printf("你选择了：退出系统\n");
        break;
    default:
        printf("输入错误：请输入 1~4 之间的数字。\n");
        break;
    }

    return 0;
}
