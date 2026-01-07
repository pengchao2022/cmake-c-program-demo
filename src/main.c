#include <stdio.h>

int main() {
    int num1, num2, result;
    
    printf("===== 两数相加计算器 =====\n\n");
    
    // 获取用户输入
    printf("请输入第一个整数: ");
    scanf("%d", &num1);
    
    printf("请输入第二个整数: ");
    scanf("%d", &num2);
    
    // 计算和
    result = num1 + num2;
    
    // 显示结果
    printf("\n计算结果:\n");
    printf("%d + %d = %d\n", num1, num2, result);
    
    return 0;
}