// 算三角形面積
#include <stdio.h>

int main() {
    double num1, num2;
    double area;
    scanf("%lf %lf", &num1, &num2);
    area = num1 * num2 / 2;
    printf("Triangle area:%.1lf", area);
    return 0;
}