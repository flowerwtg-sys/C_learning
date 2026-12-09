// #include <stdio.h>
// #include <time.h>
// #include <stdlib.h>
// //猜数字游戏

// void game()
// {
//     //生成1～100之间的随机数
//     int start = (unsigned)time(NULL);
//     int now = 0;
//     srand((unsigned)time(NULL));
//     int r = rand() % 100 + 1;
//     printf("请猜1~100 之间的数字\n");
//     for(int i = 5;i > 0;i--)
//     {
//         int input = 0;
//         scanf("%d",&input);
//         now = (unsigned)time(NULL);
//         if(input == r)
//         {
//             printf("恭喜你，猜对了！\n");
//             break;
//         }
//         else if(input > r && i > 1)
//         {
//             printf("猜大了！你还剩%d 次机会\n",i - 1);
//             printf("您已耗时%d 秒\n",now - start);
//         }
//         else if(input < r && i > 1)
//         {
//             printf("猜小了！你还剩%d 次机会\n",i - 1);
//             printf("您已耗时%d 秒\n",now - start);
//         }
//         else
//         {
//             printf("猜错了！机会耗尽，游戏结束\n");
//             printf("正确答案为%d\n",r);
//         }
        
//     }
//     printf("总计耗时%d 秒\n",now - start);
// }

// int main()
// {
//     while(1)
//     {
//         printf("----------------------------------\n");
//         printf("------------ 0.退出游戏 -----------\n");
//         printf("------------ 1.开始游戏 -----------\n");
//         printf("----------------------------------\n");
//         int flag = 0;
//         scanf("%d",&flag);
    
//         if(flag == 0)
//         {
//             break;
//         }
//         if(flag == 1)
//         {
//             game();
//         }
//         else
//         {
//             printf("输入错误，请重新输入！\n");
//             continue;
//         }
        
//     }
//     return 0;
// }

// 描述

// KiKi学习了循环，BoBo老师给他出了一系列打印图案的练习，该任务是打印用“*”组成的“空心”正方形图案。
// 输入描述：

// 多组输入，一个整数（3~20），表示输出的行数，也表示组成正方形边的“*”的数量。
// 输出描述：

// 针对每行输入，输出用“*”组成的“空心”正方形，每个“*”后面有一个空格。

//一位数组写法
//不规范，当a = 1时不符合题意
// #include <stdio.h>

// int main() {
//     int a;
//     while (scanf("%d", &a) != EOF) 
//     {
//         int t = 2 * a;
//         char arr[t];
//         char arr1[t];
//         //赋值为第一行要输出的元素
//         int i = 0;
//         int j = 0;
//         for(i = 0;i < t;i++)
//         {
//             if(i % 2 == 1)
//             arr[i] = ' ';
//             else
//             arr[i] = '*';            
//         }
//         //输出第一行,创建临时数组arr1
//         for(i = 0;i < t;i++)
//         {
//             printf("%c",arr[i]);
//             arr1[i] = arr [i];
//         }
//         printf("\n");
//         //赋值为第2～t-1行要输出的元素
//         for(i = 2;i < t - 2;i+=2)
//         {
//             arr[i] = ' ';
//         }
//         //输出t-2行
//         for(i = 0;i < a - 2;i++)
//         {
//             for(j = 0;j < t;j++)
//             {
//                 printf("%c",arr[j]);
//             }
//             printf("\n");
//         }
//         //调用临时数组输出
//         for(i = 0;i < t;i++)
//         {
//             printf("%c",arr1[i]);
//         }
//         printf("\n");
//     }
//     return 0;
// }


//多维数组写法
// #include <stdio.h>

// int main() {
//     int a;
//     while (scanf("%d", &a) != EOF) 
//     {
//         int t = 2 * a;
//         int arr[a][t];
//         int i = 0;
//         int j = 0;
//         //赋值为"* "
//         for(i = 0;i < a;i++)
//         {
//             for(j = 0;j < t;j++)
//             {
//                 if(j % 2 == 0)
//                 {
//                     arr[i][j] = '*';
//                     //arr[a-1][j] = '*';
//                 }
//                 else 
//                 {
//                     arr[i][j] = ' ';
//                     //arr[a-1][j] = ' ';
//                 }
//             }
//         }
//         //赋值第2～t-1行
//         for(i = 1;i < a-1;i++)
//         {
//             // arr[i][0] = '*';
//             // arr[i][t-2] = '*';
//             for(j = 2;j < t-2;j += 2)
//             {
//                 arr[i][j] = ' ';
//             }
//         }
//         //输出
//         for(i = 0;i < a;i++)
//         {
//             for(j = 0;j < t;j++)
//             {
//                 printf("%c",arr[i][j]);
//             }
//             printf("\n");
//         }
        
//     }
//     return 0;
// }


// 【一维数组】输入10个整数，求平均值
// 编写一个程序，从用户输入中读取10个整数并存储在一个数组中。然后，计算并输出这些整数的平均值。
// #include <stdio.h>
// int main()
// {
//     int arr[10] = {0};
//     float sum = 0;
//     for(int i = 0;i< 10;i++)
//     {
//         scanf("%d",&arr[i]);
//         sum += arr[i];
//     }
//     printf("%.1f\n",sum / 10);
//     return 0;

// }


// 【一维数组】交换数组
// 将数组A中的内容和数组B中的内容进行交换。（数组一样大）

#include <stdio.h>
int main()
{
    int n = 0;
    scanf("%d",&n);
    int arr1[n];
    int arr2[n];
    int t = 0;
    for(int i = 0;i < n;i++)
    {
        t = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = t;
    }
    printf("交换完毕\n");
    return 0;
}
