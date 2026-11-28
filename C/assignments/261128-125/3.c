//
// Created by OyamaHappa on 2026/11/28.
//
//输入一个字符串 统计其中的数字字符出现的个数
#include <stdio.h>
int main(void)
{
    char str[100];
    scanf("%s", str);
    int count = 0;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            count++;
        }
    }
    printf("%d\n", count);
    return 0;
}


}