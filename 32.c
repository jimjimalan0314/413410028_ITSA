// 價錢計算
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int money;
    scanf("%d", &num);
    if (num >= 100) 
        money = num * 100 * 0.7;
    else if (num >= 30) 
        money = num * 100 * 0.8;
    else if (num >= 10) 
        money = num * 100 * 0.9;
    else 
        money = num * 100;
    printf("%d\n", money);
    return 0;
}