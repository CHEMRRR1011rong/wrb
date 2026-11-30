/*
 * 学号：2604020233
 * 姓名：陈蓉
 * 题目：Homework5 - 题目3 冒泡排序
 * 编译：gcc -Wall -Wextra -std=c11 task3_sort.c -o task3_sort
 */

#include <stdio.h>

#define MAXN 100

int main(void)
{
    int a[MAXN];
    int n, i, j;
    int t;

    printf("请输入整数个数：");

    if (scanf("%d", &n) != 1 || n <= 0 || n > MAXN) {
        printf("输入错误：n 必须是正整数。\n");
        return 0;
    }

    printf("请输入 %d 个整数：", n);

    for (i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1) {
            printf("输入错误：读到的整数个数不足。\n");
            return 0;
        }
    }

    /* 冒泡排序：每趟把最大的数"冒"到末尾，比较范围逐趟缩小 */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                t = a[j];
                a[j] = a[j + 1];
                a[j + 1] = t;
            }
        }
    }

    printf("升序排序后：");
    for (i = 0; i < n; i++) {
        if (i > 0) {
            printf(" ");
        }
        printf("%d", a[i]);
    }
    printf("\n");

    return 0;
}
