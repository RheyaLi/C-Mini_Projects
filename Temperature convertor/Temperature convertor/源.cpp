#include <stdio.h>
int main() {
    float FeTem = 0;
    float CeTem = 0;
    printf("Please input the Fahrenheit temperature: \n");
    scanf_s("%f", &FeTem);

    CeTem = (FeTem - 32) * (5.0 / 9.0);
        //只要 除法中的任意一个数是浮点数，整个运算就是浮点运算
        // 如果都是整数，C 会默认做整数除法 → 小数部分被舍弃
    printf("Your Celsius temperature is %.2f", CeTem);
    return 0;
}