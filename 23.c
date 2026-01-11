// 電話費時間費用計算
#include <math.h>
#include <stdio.h>

int main() {
    int usetime;
    double cost = 0;;
    scanf("%d", &usetime);
    if (usetime >= 1500) {
        cost = usetime * 0.9 * 0.79;
    }
    else if (usetime > 800) {
        cost = usetime * 0.9 * 0.9;
    }
    else {
        cost = usetime * 0.9;
    }
    printf("%.1lf\n", cost);
    return 0;
}