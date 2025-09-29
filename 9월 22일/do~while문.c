#include <stdio.h>

int main(void) {
    int sum = 0, num = 0;
    do {
        printf("정수를 입력하세요(종료:0): ");
        scanf("%d", &num);
        sum += num;
    } while ( num != 0 );
    printf("입력한 정수의 합은 %d입니다.\n", sum);
    return 0;
}