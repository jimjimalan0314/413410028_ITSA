// 正負數判定
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    scanf("%d", &num);
    if (num > 0) printf("正數\n");
    else if (num < 0) printf("負數\n");
    else printf("0\n");
    return 0;
}