// BMI計算
#include <math.h>
#include <stdio.h>

int main() {
    int w;
    int h;
    double BMI;
    scanf("%d %d", &w, &h);
    BMI = w / pow((h / 100.0), 2);
    printf("%.2lf\n", BMI);
    return 0;
}