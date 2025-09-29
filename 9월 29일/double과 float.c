#include <stdio.h>

int main(void) {
    double rad;
    double area;
    printf("원의 반지름을 입력하세요: ");
    scanf("%lf", &rad); // double형의 입/출력 서식문자 %lf 사용
    area = rad * rad * 3.1415;
    printf("원의 넓이 : %lf\n", area);
    return 0;
}