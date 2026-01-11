#include <stdio.h>
//輸出數字每一位的星號
int main() {
    int num;
    int use;
    int print[5];
    scanf("%d", &num);

    use = num;
    num %= 10000;
    use -= num;
    print[0] = (use / 10000);

    use = num;
    num %= 1000;
    use -= num;
    print[1] = (use / 1000);

    use = num;
    num %= 100;
    use -= num;
    print[2] = (use / 100);

    use = num;
    num %= 10;
    use -= num;
    print[3] = (use / 10);

    print[4] = num;
    
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < print[i]; j++) {
            printf("*");
        }
        printf("\n");
    }
    return 0;
}