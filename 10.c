// 算梯形面積
#include <stdio.h>

int main() {
    double num1, num2, height;
    double area;
    scanf("%lf %lf %lf", &num1, &num2, &height);
    area = (num1 + num2) * height / 2;
    printf("Trapezoid area:%.1lf", area);
    return 0;
}