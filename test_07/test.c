#include <stdio.h>  // 引入标准输入输出头文件，printf 依赖它

int main() {        // C 程序必须有 main 函数作为执行入口
    int i=0;
    for (i=27;i<=127;i++) {  // for 循环，初始化 i=27，条件 i<=127，迭代 i++
        printf("%c ",i);  // 打印当前的 i 值，并换行
    }
    return 0;
}