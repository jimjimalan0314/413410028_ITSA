#include <stdio.h>
//輸出星號矩形
int main() {
    int num1, num2;
    scanf("%d %d", &num1, &num2);

    for (int i = 0; i < num2; i++) {
        for (int j = 0; j < num1; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}