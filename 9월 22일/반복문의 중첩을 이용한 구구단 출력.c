#include <stdio.h>
int main(void) {
    int dan = 0,num = 1;
    while ( dan < 10 ) {
        while ( num < 10 ) {
            printf( "%d * %d = %d\n", dan, num, dan * num);
            num++;
        }
        num = 1;
        dan++;
    }
    return 0;
}