// 停車場費用計算
#include <math.h>
#include <stdio.h>

int main() {
    int prehour;
    int preminute;
    int finalhour;
    int finalminute;
    int cost;
    scanf("%d %d", &prehour, &preminute);
    scanf("%d %d", &finalhour, &finalminute);
    int usetime = (finalhour - prehour) * 60 + (finalminute - preminute);
    if (usetime >= 240) {
        cost = (30 * 4) + (40 * 4) + ((usetime - 240) / 30) * 60;
    }
    else if (usetime >= 120) {
        cost = (30 * 4) + ((usetime - 120) / 30) * 40;
    }
    else {
        cost = (usetime / 30) * 30;
    }
    printf("%d\n", cost);
    return 0;
}