#include <stdio.h>

//在屏幕上输出9*9乘法口诀表
// int main()
// {
//     int i = 0;
//     int j = 0;
//     int mul = 0;
//     for(i = 1; i <= 9; i++)
//     {
//         for(j = 1; j <= i; j++)
//         {
//             mul = i * j;
//             printf("%d * %d = %d  ",i,j,mul);
//         }
//         printf("\n");
//     }
//     return 0;

// }

// #include <stdio.h>
// //求10 个整数中最大值
// int main()
// {
//     int i = 0;
//     int input = 0;
//     int max = 0;
//     for(i = 0;i < 10;i++)
//     {
//         scanf("%d",&input);
//         max = max > input ? max : input;
//     }
//     printf("刚才输入的十个数中，最大值为%d\n",max);
//     return 0;
// }

// 分数求和
// 计算1/1-1/2+1/3-1/4+1/5 …… + 1/99 - 1/100 的值，打印出结果
// #include <stdio.h>
// int main()
// {
//     double n = 0.0;
//     int i = 0;
//     for(i = 1;i < 100 ;i += 2)
//     {
//         n += 1.0/i;
//     }
//     for(i = 2;i < 101 ;i += 2)
//     {
//         n -= 1.0/i;
//     }
//     printf("%lf\n",n);
//     return 0;
// }

// 数9的个数
// 编写程序数一下 1到 100 的所有整数中出现多少个数字9
// #include <stdio.h>
// int main()
// {
//     int i = 9;
//     int ten = 0;
//     int one = 0;
//     int count = 2;
//     //只有99中带两个数字9
//     //因此只需计算十分位和个位其中之一是否等于“9”
//     while(i < 99)
//     {
//         ten = i / 10;
//         one = i - ten * 10;
//         if(ten == 9 && i > 10)
//         {
//             count++;
//             printf("%d ",i);
//         }
//         else if(one == 9)
//         {
//             count++;
//             printf("%d ",i);
//         }
//         if(i < 80)
//         {
//             i += 10;
//         }
//         else
//         {
//             i++;
//         }
//     }
//     printf("99\n");
//     printf("%d\n",count);
//     return 0;
// }

//打印100~200之间的素数
//num的两个因数中较小的那个一定<=sqrt(num)
//偶数不是素数
// #include <stdio.h>
// #include <math.h>
// int main()
// {
//     int num = 0;
//     for(num = 101;num < 200;num += 2)
//     {
//         int false = 0;
//         for(int i = 3;i <= sqrt(num); i += 2)
//         {
//             if(num % i == 0)
//             {
//                 false++;//false=1代表不是素数
//                 break;
//             }
//         }
//         if(false == 0)
//         printf("%d ",num);
//     }
//     printf("\n");
//     return 0;
// }

//打印1000年到2000年之间的闰年
#include <stdio.h>
#include <stdbool.h>

bool leap_year(int x)
{
    // if(((x % 4 == 0) && (x % 100 != 0)) || (x % 400 == 0))
    // return ture;
    //else
    return (((x % 4 == 0) && (x % 100 != 0)) || (x % 400 == 0));
}

int main()
{
    int year = 0;
    for(year = 1000;year <= 2000;year += 4)
    {
        if(leap_year(year))
        printf("%d ",year);
    }
    printf("\n");
    return 0;
}