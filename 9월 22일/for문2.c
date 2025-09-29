#include <stdio.h>

int main(void) {
    double sum = 0.0;
    double input = 0.0;
    int num = 0;
    for ( ; input < 0;) {
        sum += input;
        printf("실수 입력(minus to end): ");
        scanf("%lf", &input);
        num++;
    }
    printf("평균: %f\n", sum / (num - 1));
    return 0;
}