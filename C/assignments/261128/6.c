//
// Created by OyamaHappa on 2026/11/28.
//
// 冒泡法排序：从键盘上输入10个数到数据a中,
// 采用冒泡法对其排序，并将排序后的数组输出来；
// 【输入样例1】
// 5 9 2 1 3 4 6 8 10 7
// 【输出样例1】
// 1 2 3 4 5 6 7 8 9 10
// 【输入样例2】
// 15 19 12 11 13 14 16 18 10 17
// 【输出样例2】
// 10 11 12 13 14 15 16 17 18 19
#include <stdio.h>
int main(void)
{
    int a[10];
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &a[i]);
    }
    int end=sizeof(a)/sizeof(a[0])-1;
    for(int i=0;i<end;i++){
        for(int j=0;j<end-i;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for(int i=0;i<10;i++){
        printf("%d ",a[i]);
    }
}

