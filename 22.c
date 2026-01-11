// 相遇時間計算
#include <math.h>
#include <stdio.h>

int main() {
    int dis;
    double speed = ((100 - (2.54 * 30)) / 100);
    scanf("%d", &dis);
    double second = dis / speed;
    printf("%0.lf\n", ceil(second));
    return 0;
}