// 算正方形面積
#include <stdio.h>

int main() {
    int num;
    double length;
    scanf("%d", &num);
    double area[num];
    for (int i = 0; i < num; i++) {
        scanf("%lf", &length);
        double temp = length * length;
        area[i] = (int)(temp * 10 + 0.5) / 10.0;
    }
    for (int i = 0; i < num; i++) {
        printf("%.1lf\n", area[i]);
    }
    return 0;
}