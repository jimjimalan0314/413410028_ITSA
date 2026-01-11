// 找最大值
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int number;
    int max = 0;
    scanf("%d", &num);
    for (int i = 0; i < num; i++) {
        scanf("%d", &number);
        if (number > max) max = number;
    }
    printf("%d\n", max);
    return 0;
}