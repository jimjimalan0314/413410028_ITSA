// 最大公因數(輾轉相除法)
#include <math.h>
#include <stdio.h>

int main() {
    int num1, num2;
    int temp;
    scanf("%d %d", &num1, &num2);
    if (num1 < num2) {
        temp = num1;
        num1 = num2;
        num2 = temp;
    }
    do {
        if(num1 % num2 == 0) break;
        temp = num1 % num2;
        num1 = num2;
        num2 = temp;
    } while (num2 != 0);
    printf("%d\n", num2);
    return 0;
}