#include <stdio.h>
#include <stdlib.h>

// 简单的计算器函数
int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b == 0) {
        printf("错误：除数不能为零!\n");
        return 0;
    }
    return a / b;
}

int modulo(int a, int b) {
    if (b == 0) {
        printf("错误：取模运算的除数不能为零!\n");
        return 0;
    }
    return a % b;
}

int main(void) {
    printf("=== CMake 测试项目 ===\n\n");
    
    int a = 10, b = 5;
    
    printf("计算演示: a=%d, b=%d\n\n", a, b);
    printf("加法: %d + %d = %d\n", a, b, add(a, b));
    printf("减法: %d - %d = %d\n", a, b, subtract(a, b));
    printf("乘法: %d * %d = %d\n", a, b, multiply(a, b));
    printf("除法: %d / %d = %d\n", a, b, divide(a, b));
    printf("取模: %d %% %d = %d\n", a, b, modulo(a, b));
    
    printf("\n=== 项目配置成功! ===\n");
    printf("编译器: GCC %s\n", __VERSION__);
    printf("标准: C%d\n", __STDC_VERSION__ >= 201710L ? 17 : (__STDC_VERSION__ >= 201112L ? 11 : 99));
    
    return 0;
}
