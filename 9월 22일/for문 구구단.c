#include <stdio.h>

int main(void) {
    int num;
    for ( int dan =0 ; dan < 10 ; dan++) {
        for ( int num = 1; num < 10; num++ ) {
            printf("%d * %d = %d\n", dan, num, dan * num);
        }
        num = 1;
    }
}