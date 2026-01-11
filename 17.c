// 算2的幾次方
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int num1;
    scanf("%d", &num);
    int sum;
    for (int i = 0; i < num; i++) {
        scanf("%d", &num1);
        if (num1 > 31) {
            printf("Value of more than 31\n");
        }
        else {
            sum = pow(2, num1);
            printf("%d\n", sum);
        }
    }
    return 0;
}