// 時間組合
#include <math.h>
#include <stdio.h>

int main() {
    int time;
    int day = 0;
    int hour = 0;
    int minute = 0;
    int second = 0;
    scanf("%d", &time);
    day = time / 86400;
    time %= 86400;
    hour = time / 3600;
    time %= 3600;
    minute = time / 60;
    time %= 60;
    second = time;
    printf("%d days\n", day);
    printf("%d hours\n", hour);
    printf("%d minutes\n", minute);
    printf("%d seconds\n", second);
    return 0;
}