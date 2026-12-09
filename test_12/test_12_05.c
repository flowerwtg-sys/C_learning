//计算n的阶乘
#include <stdio.h>

int Fac(int n)
{
    if(n == 0)
    return 1;
    else
    return n * Fac(n - 1);
}

int main()
{
    int n = 0;
    scanf("%d",&n);
    int r = Fac(n);
    printf("%d\n",r);
    return 0;
}