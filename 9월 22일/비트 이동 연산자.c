#include <stdio.h>

int main(void) {
    int a = 10;
    int b = -16;
    printf("a << 2 = %d\n", a << 2); // a를 왼쪽으로 2비트 시프트
    printf("b >> 2 = %d\n", b >> 2); // b를 오른쪽으로 2비트 시프트
    printf("b >> 3 = %d\n", b >> 7); // b를 오른쪽으로 3비트 시프트 
    
    return 0;
}