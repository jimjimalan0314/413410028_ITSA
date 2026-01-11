#include <stdio.h>
//一個四位數字分解
int main() {
    int num;
    int use;
    int print[4];
    scanf("%d", &num);

    use = num;
    num %= 1000;
    use -= num;
    print[0] = (use / 1000);

    use = num;
    num %= 100;
    use -= num;
    print[1] = (use / 100);

    use = num;
    num %= 10;
    use -= num;
    print[2] = (use / 10);

    print[3] = num;
    
    for (int i = 0; i < 4; i++) printf("%d\n", print[i]);
    return 0;
}