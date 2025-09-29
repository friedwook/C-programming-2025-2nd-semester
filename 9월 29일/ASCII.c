#include <stdio.h>

int main(void) {
    char ch1 = 'A', ch2 = 65; // 문자 'A'의 ASCII 코드값은 65
    char ch3 = 'Z', ch4 = 90; // 문자 'Z'의 ASCII 코드값은 90
    printf("%c %d\n", ch1, ch1); // 문자와 정수로 출력
    printf("%c %d\n", ch2, ch2); // 문자와 정수로 출력
    printf("%c %d\n", ch3, ch3); // 문자와 정수로 출력
    printf("%c %d\n", ch4, ch4); // 문자와 정수로 출력
    return 0;
}