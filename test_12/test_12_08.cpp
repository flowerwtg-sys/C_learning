#include <stdio.h>

void test(int x)
{
    x = 1024;
    printf("在函数中x = %d\n",x);
}

void test2(int & x)
{
    x = 1024;
    printf("在函数2中x = %d\n",x);
}

void test3(int *p)
{
    *p = 1024;
    printf("在函数3中x = %d\n",*p);
}

int main()
{
    int x = 1;
    printf("进入函数前x = %d\n",x);
    int *p = &x;
    test(x);
    printf("进入函数后x = %d\n",x);
    test2(x);
    printf("进入函数2后x = %d\n",x);
    test3(p);
    printf("进入函数3后x = %d\n",x);
    return 0;
}