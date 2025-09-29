#include <stdio.h>

int main(void) {
    char ch = 9;
    int inum = 1052;
    double dnum = 3.1415;
    printf("변수 ch의 크기: %d\n", sizeof(ch));
    printf("변수 inum의 크기: %d\n", sizeof(inum));
    printf("변수 dnum의 크기: %d\n", sizeof(dnum));
    printf("char형의 크기: %d\n", sizeof(char));
    printf("int형의 크기: %d\n", sizeof(int));
    printf("long형의 크기: %d\n", sizeof(long));
    printf("double형의 크기: %d\n", sizeof(double));
    printf("float형의 크기: %d\n", sizeof(float));
    return 0;
}