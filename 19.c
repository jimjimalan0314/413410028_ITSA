// 攝氏轉華氏
#include <math.h>
#include <stdio.h>

int main() {
    double C;
    scanf("%lf", &C);
    printf("%.1lf\n", C * (9.0 / 5.0) + 32);
    return 0;
}