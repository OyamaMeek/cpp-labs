//
// Created by OyamaHappa on 2026/11/28.
//
// 在数组x的10个数中求平均值v，找出与v相差最小的数组元素
// 【输入样例】1 2 3 4 5 6 7 8 9 10
// 【输出样例】
// 平均值: 5.50
// 最接近元素: 5 6
#include <stdio.h>
#include <math.h>

int  main (void)
{
    int x[10];
    double v=0;
    for(int i=0;i<10;i++)
    {
        scanf("%d",&x[i]);
        v+=x[i];
    }
    v/=10;
    printf("平均值: %.2lf\n",v);
    double min=1000000;
    for(int i=0;i<10;i++)
    {
        if(min>abs(x[i]-v))
        {
            min=abs(x[i]-v);
        }
    }
    printf("最接近元素: ");
    for(int i=0;i<10;i++)
    {
        if(abs(x[i]-v)==min)
        {
            printf("%d ",x[i]);
        }
    }
}