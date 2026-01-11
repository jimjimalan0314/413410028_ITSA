// 判斷Y值
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int x, y = 100;
    scanf("%d", &num);
    for (int i = 0; i < num; i++) {
        y = 100;
        scanf("%d", &x);
        if (50 <= x && x <= 70) y = x;
        printf("%d\n", y);
    }
    return 0;
}