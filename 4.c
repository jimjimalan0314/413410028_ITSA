#include <stdio.h>
#include <string.h>
// 中英對照
int main() {
    char str[10][5];
    strcpy(str[0], "dog");
    strcpy(str[1], "狗");
    strcpy(str[2], "cat");
    strcpy(str[3], "貓");
    strcpy(str[4], "duck");
    strcpy(str[5], "鴨");
    strcpy(str[6], "cow");
    strcpy(str[7], "牛");
    strcpy(str[8], "fox");
    strcpy(str[9], "狐");
    char scan[5];
    scanf("%s", &scan);
    for (int i = 0; i < 10; i++) {
        int result = strcmp(scan, str[i]);
        if (result == 0) {
            if ((i % 2) == 0) printf("%s", str[i + 1]);
            else printf("%s", str[i - 1]);
            break;
        }
    }
    return 0;
}