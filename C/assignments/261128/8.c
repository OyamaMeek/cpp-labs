//
// Created by OyamaHappa on 2026/11/28.
//
// 输入一个字符串，统计其中数字字符、英文字母以及其它字符出现的次数；
// 【输入样例】
// abcd 1234 @!$#%;
// 【输出样例】
// 数字字符4
// 英文字母4
// 其它字符8
#include <stdio.h>
int main(void)
{
    int num_count = 0;
    int alpha_count = 0;
    int other_count = 0;
    int ch;
    //scanf("%s", str) 遇到第一个空格就停止读取
    while ((ch = getchar()) != EOF && ch != '\n')
    {
        if (ch >= '0' && ch <= '9')
        {
            num_count++;
        }
        else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
        {
            alpha_count++;
        }
        else
        {
            other_count++;
        }
    }
    printf("数字字符%d\n", num_count);
    printf("英文字母%d\n", alpha_count);
    printf("其它字符%d\n", other_count);
    return 0;
}
