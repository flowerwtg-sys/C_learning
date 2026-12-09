#include <stdio.h>
#include <string.h>
// int main()
// {
//     char arr[] = "study";//会自动在末尾添'\0'
//     printf("%zu\n",strlen(arr));//读的是'0'前的长度
//     printf("%zu\n",sizeof(arr));//读的是包括'0'的长度
//     char arr1[] = {'s','t','u','d','y'};//不会自动在末尾添加'\0'
//     printf("%zu\n",strlen(arr1));//无'\0'会导致strlen识别不到结束的标志，从而无法及时结束，得到非预期结果
//     printf("%zu\n",sizeof(arr1));//相比自动添加'\0'得到的数-1
//     return 0;
// }
int main()
{
    int a;
    printf("%d",a);
    return 0;
}