//
// Created by OyamaHappa on 2026/11/28.
//
//输入n(n<=20)个数放在一维数组中，找出其中最小的数，
//将它与数组最前面的元素交换后输出这些数。（在main()中完成这些功能）
// 【输入样例1】 5 9 8 6 3 5
// 【输出样例2】 3 8 6 9 5
#include <stdio.h>
int main(void)
{
    int n=0;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int min =0;
    for (int i = 1; i < n; i++)
    {
        if (a[i] < a[min])
        {
            min = i;
        }
    }
    // 交换最小元素与第一个元素
    int temp = a[0];
    a[0] = a[min];
    a[min] = temp;
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    return 0;
}