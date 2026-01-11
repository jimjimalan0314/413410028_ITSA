// 算兩數平方和和立方和
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int num1;
    scanf("%d", &num);
    int sum[2];
    for (int i = 0; i < num; i++) {
        scanf("%d", &num1);
        sum[0] = pow(num1, 2);
        sum[1] = pow(num1, 3);
        printf("%d %d %d\n", num1, sum[0], sum[1]);
    }
    return 0;
}