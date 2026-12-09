#include <stdio.h>
#include <string.h>
// int main()
// {
//     char arr[] = {'z','x','y'};
//     int  r = strlen(arr); 
//     printf("%d\n",r);
//     printf("%zu\n", sizeof(arr));

//     return 0;
// }
//实现一个函数，打印乘法口诀表，口诀表的行数和列数自己指定
//如：输入9，输出9*9口诀表，输出12，输出12*12的乘法口诀表。
// int main()
// {
//     int i = 0;
//     int j = 0;
//     int mul = 0;
//     int input = 0;
//     scanf("%d",&input);
//     for(i = 1; i <= input; i++)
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
//实现函数判断year是不是润年。
#include <stdio.h>
#include <stdbool.h>

// bool leap_year(int x)
// {
//     // if(((x % 4 == 0) && (x % 100 != 0)) || (x % 400 == 0))
//     // return ture;
//     //else
//     return (((x % 4 == 0) && (x % 100 != 0)) || (x % 400 == 0));
// }

// int main()
// {
//     int year = 0;
//     scanf("%d",&year);
//     if(leap_year(year))
//     printf("是闰年\n");
//     else
//     printf("不是闰年\n");
    
//     return 0;
// }


// 创建一个整形数组，完成对数组的操作
// 实现函数init() 初始化数组为全0
// 实现print()  打印数组的每个元素
// 实现reverse()  函数完成数组元素的逆置。
// 要求：自己设计以上函数的参数，返回值。
// #define N 10
// #define SET 0

// void init(int arr[N],int set)
// {
//     for(int i = 0;i < N;i++)
//     {
//         arr[i] = set;
//     }
// }

// void print(int arr[N])
// {
//     for(int i = 0;i < N;i++)
//     {
//         printf("%d ",arr[i]);
//     }
//     printf("\n");
// }

// void reverse(int arr[N])
// {
//     int left = 0;
//     int right = N-1;
//     int temp = 0;
//     while(left < right)
//     {
//         temp = arr[left];
//         arr[left] = arr[right];
//         arr[right] = temp;
//         left++;
//         right--;
//     }
// }

// int main()
// {
//     // int n = 0;
//     // scanf("%d",&n);
//     int arr[N] = {0,1,2,3,4,5,6,7,8,9};
//     int arr111[N];
//     init(arr111,1);
//     print(arr111);
//     print(arr);
//     reverse(arr);
//     print(arr);
//     return 0;
// }

//正整数正序输出

// void Print(int x)
// {
//     if(x>9)
//     {
//         Print(x / 10);
//         //printf("%d ",x % 10);
//     }
//     //else
//     printf("%d ",x % 10);
// }

// int main()
// {
//     int num = 0;
//     scanf("%d",&num);
//     Print(num);
//     return 0;
// }

//求斐波那契数列的第n个数
//递归：缺点，慢；当n=50时要等很久？
// int Fibonacci(int n)
// {
//     if(n <= 2)
//     return 1;
//     else
//     return Fibonacci(n-1) + Fibonacci(n-2);
// }
// int main()
// {
//     int n = 0;
//     scanf("%d",&n);
//     printf("%d\n",Fibonacci(n));
//     return 0;
// }
//迭代法解决，更高效，
int main()
{
    int n = 0;
    scanf("%d",&n);
    int fib[n];
    fib[0] = 1;
    fib[1] = 1;
    int i = 2;
    while(i < n && i > 1)
    {
        fib[i] = fib[i-1] + fib[i-2];
        i++;
    }
    printf("%d",fib[i-1]);
    return 0;
}