// 硬幣花費
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int ten = 0;
    int five = 0;
    int one = 0;
    scanf("%d", &num);
    ten = num / 10;
    num -= ten * 10;
    if (num >= 5) {
        five = 1;
        num -= five * 5;
    }
    one = num;
    printf("NT10=%d\n", ten);
    printf("NT5=%d\n", five);
    printf("NT1=%d\n", one);
    return 0;
}