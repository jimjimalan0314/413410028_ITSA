// 兩數總和
#include <stdio.h>

int main() {
    int num;
    int num1, num2;
    scanf("%d", &num);
    int sum[num];
    for (int i = 0; i < num; i++) {
        scanf("%d %d", &num1, &num2);
        sum[i] = num1 + num2;
    }
    for (int i = 0; i < num; i++) {
        printf("%d\n", sum[i]);
    }
    return 0;
}