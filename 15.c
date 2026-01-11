// 比三數大小
#include <math.h>
#include <stdio.h>

int main() {
    int num1, num2, num3;
    int max;
    scanf("%d %d %d", &num1, &num2, &num3);
    max = num1 > num2 ? num1 : num2;
    max = max > num3 ? max : num3;
    printf("%d", max);
    return 0;
}