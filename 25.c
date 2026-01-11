// 薪水計算
#include <math.h>
#include <stdio.h>

int main() {
    int workhour;
    int money;
    double salary;
    scanf("%d %d", &workhour, &money);
    if (workhour >= 121) {
        salary = (60 * money) + (60 * money * 1.33) + ((workhour - 120) * money * 1.66);
    }
    else if (workhour >= 61) {
        salary = (60 * money) + ((workhour - 60) * money * 1.33);
    }
    else {
        salary = workhour * money;
    }
    printf("%.1lf\n", salary);
    return 0;
}