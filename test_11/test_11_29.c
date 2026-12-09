#include <stdio.h>

//用函数来判断是否为闰年
int leap_year(int x)
{
    int i = 0;
    if((x % 4 == 0) && (x %100 != 0) || (x % 400 == 0))
    i++;
    return i;
}

int main()
{
    int year = 0;
    scanf("%d",&year);
    int r = leap_year(year);
    if(r)
    printf("是闰年");
    else
    printf("非闰年");
    return 0;
}