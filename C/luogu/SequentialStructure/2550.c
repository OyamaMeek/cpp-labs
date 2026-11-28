//
// Created by OyamaHappa on 2026/11/28.
//
#include <stdio.h>
int main(void)
{
    int a[7];
    int num = 0;
    scanf("%d", &num);
    for (int i = 0; i < 7; i++)
    {
        scanf("%d", &a[i]);
    }
    // int end=sizeof(a)/sizeof(a[0])-1;
    // for(int i=0;i<end;i++){
    //     for(int j=0;j<end-i;j++){
    //         if(a[j]>a[j+1]){
    //             int temp=a[j];
    //             a[j]=a[j+1];
    //             a[j+1]=temp;
    //         }
    //     }
    // }
    int c[7]={0};


    for (int i = 0; i <num; i++)
    {
        int b[7]={0};
        int score=0;
        for(int j=0;j<7;j++)
        {
            int temp=0;


            scanf("%d", &temp);
            for(int k=0;k<7;k++)
            {
                if(temp==a[k])
                {
                    score++;
                }
            }

        }
        switch(score)
        {

            case 1:
                c[6]++;
                break;
            case 2:
                c[5]++;
                break;
            case 3:
                c[4]++;
                break;
            case 4:
                c[3]++;
                break;
            case 5:
                c[2]++;
                break;
            case 6:
                c[1]++;
                break;
            case 7:
                c[0]++;
                break;
        }




    }
    for(int j=0;j<7;j++)
    {
        printf("%d ",c[j]);
    }
}