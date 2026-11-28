//
// Created by OyamaHappa on 2026/11/28.
//
// 输入25个数到5行5列二维数组中，
// 求这个二维数组两条对角线上所有元素的和。
// 【输入样例】
// 1 2 3 4 5
// 6 7 8 9 10
// 11 12 13 14 15
// 16 17 18 19 20
// 21 22 23 24 25
// 【输出样例】
// 117
#include <stdio.h>
int main(void)
{
    int a[5][5];
    int sum=0;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<5;j++)
        {
            scanf("%d",&a[i][j]);
        }
    }
    for(int i=0;i<5;i++)
    {
        sum+=a[i][i];
        if (i != 2)
        {
            sum += a[i][4 - i];
        }

    }
    printf("%d",sum);
}