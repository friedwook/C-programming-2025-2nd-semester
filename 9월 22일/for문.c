#include <stdio.h>

int main(void) {
    int sum = 0, num, i;
    printf("0부터 num까지의 덧셈, num은?");
    scanf("%d", &num);
    for ( i = 0; i <= num; i++ ) {
        sum += i;
    }
    printf("0부터 %d까지의 합은 %d입니다.\n", num, sum);
    return 0;
}