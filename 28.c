// 最大質數
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int maxprime;
    int judge = 1;
    scanf("%d", &num);
    for (int i = 1; i < num; i++) {
        judge = 1;
        if (i == 1) {
            maxprime = 1;
        }
        if (i == 2) {
            maxprime = 2;
        }
        else {
            for (int j = 2; j < i; j++) {
                if (i % j == 0) {
                    judge = 0;
                    break;
                }
            }
            if (judge) maxprime = i;
        }
    }
    printf("%d\n", maxprime);
    return 0;
}