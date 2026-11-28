//
// Created by OyamaHappa on 2026/11/28.
//
// 找出二维数组的最大值与最后元素交换后以行列对齐的方式输出。
// 【输入样例】
// 1  -12  3  4
// 5  6  7  8
// 9  8  7  6
// 【输出样例】
//     1.00  -12.00    3.00    4.00
//     5.00    6.00    7.00    8.00
//     6.00    8.00    7.00    9.00
#include <stdio.h>
int main(void)
{
    float a[3][4];
    float max=a[0][0];
    int max_i=0,max_j=0;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            scanf("%f",&a[i][j]);
            if(a[i][j]>max)
            {
                max=a[i][j];
                max_i=i;
                max_j=j;
            }
        }
    }
    float temp=a[max_i][max_j];
    a[max_i][max_j]=a[2][3];
    a[2][3]=temp;
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<4;j++)
        {
            printf("%8.2f",a[i][j]);
        }
        printf("\n");
    }
}