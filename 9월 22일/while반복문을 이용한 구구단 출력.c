#include <stdio.h>
int main(void) {
    int dan = 0,num = 1;
    printf("출력할 구구단을 입력하세요(2~9): ");
    scanf("%d", &dan);
    while ( num < 10 ) {
        printf( "%d * %d = %d\n", dan, num, dan * num);
        num++;
    }
    return 0;
}