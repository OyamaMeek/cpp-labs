//
// Created by OyamaHappa on 2026/11/28.
//
// P126 8. 输入一个5行6列的数组，找出该数组中绝对值最大的元素，
// 输入该元素及其两个下标值；
// 【输入样例】
// 1 2 3 4 5 6
// -11 -12 -13 -14 59 88
// -101 8 9 78 -78 6
// 21 22 23 24 25 26
// 31 35 36 39 12 55
// 【输出样例】
// 绝对值最大的元素:-101
// 行下标:2
// 列下标:0
#include <stdio.h>
#include <stdlib.h>//abs
#include <math.h>
int main(void)
{
    int a[5][6];
    int max=0;
    int row=0;
    int col=0;
    for(int i=0;i<5;i++)
    {
        for(int j=0;j<6;j++)
        {
            scanf("%d",&a[i][j]);
            if(abs(a[i][j])>abs(max))
            {
                max=a[i][j];
                row=i;
                col=j;
            }
        }
    }
    printf("绝对值最大的元素:%d\n",max);
    printf("行下标:%d\n",row);
    printf("列下标:%d\n",col);
}