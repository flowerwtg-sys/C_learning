// #include <stdio.h>
// int days_in_month(int y, int m)
// {
//     int arr[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
//     if((y % 4 ==0 && y % 100 != 0) || (y % 400 == 0))
//         arr[1]++;
//     return arr[m-1]; 
// }
    
// int main()
// {
//     int year,month;
//     scanf("%d %d",&year,&month);
//     int day = days_in_month(year,month);
//     printf("%d\n",day);
//     return 0;
// }

//三角形周长
//为了用上多位数组，用上函数，制造了一堆超绝屎山代码。。。
#include <stdio.h>
#include <math.h>

double dis(double abc[][2])
{
    double x = abc[0][0] - abc[1][0];
    double y = abc[0][1] - abc[1][1];
    double distance = sqrt(x * x + y * y);
    return distance;
}

int main()
{
    double arr[3][2] = {0.0};
    int i = 0;
    for(i = 0;i < 3;i++)
    {
        scanf("%lf %lf",&arr[i][0],&arr[i][1]);
    }

    double arr1[2][2] = {arr[0][0],arr[0][1],arr[1][0],arr[1][1]};
    double arr2[2][2] = {arr[0][0],arr[0][1],arr[2][0],arr[2][1]};
    double arr3[2][2] = {arr[1][0],arr[1][1],arr[2][0],arr[2][1]};

    double dis1 = dis(arr1);
    double dis2 = dis(arr2);
    double dis3 = dis(arr3);
    double a = dis1 + dis2 + dis3;
    
    printf("%.2lf",a);
    
    return 0;
}