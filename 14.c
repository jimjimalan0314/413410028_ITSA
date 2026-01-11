// 算兩數平方和
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int num1, num2;
    scanf("%d", &num);
    int sum[num];
    for (int i = 0; i < num; i++) {
        scanf("%d %d", &num1, &num2);
        sum[i] = pow((num1 + num2), 2);
    }
    for (int i = 0; i < num; i++) {
        printf("%d\n", sum[i]);
    }
    return 0;
}