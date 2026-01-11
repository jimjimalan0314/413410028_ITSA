// 質數判定
#include <math.h>
#include <stdio.h>

int main() {
    int num;
    int judge = 1;
    scanf("%d", &num);
    for (int i = 2; (i * i) < num; i++) {
        if (num % i == 0) {
            judge = 0;
            break;
        }
    }
    if (judge) printf("YES");
    else printf("NO");
    return 0;
}