#include <stdio.h>
//輸出星號三角形
int main() {
    int num;
    scanf("%d", &num);
    if (num == 1) {
        printf("    *");
        printf("\n");
        printf("   * *");
        printf("\n");
        printf("  *   *");
        printf("\n");
        printf(" *     *");
        printf("\n");
        printf("*********");
    }
    else if (num == 2) {
        printf("    *");
        printf("\n");
        printf("   ***");
        printf("\n");
        printf("  *****");
        printf("\n");
        printf(" *******");
        printf("\n");
        printf("*********");
    }
    else if (num == 3) {
        printf("*********");
        printf("\n");
        printf(" *******");
        printf("\n");
        printf("  *****");
        printf("\n");
        printf("   ***");
        printf("\n");
        printf("    *");
    }
    return 0;
}