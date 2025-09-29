#include <stdio.h>

int main(void) {
    printf("%f\n", 0.1234);
    printf("%e\n", 0.1234);
    printf("%f\n", 0.12345678);
    printf("%e\n", 0.12345678);

    double d1 = 1.23e-3;
    double d2 = 1.23e-4;
    double d3 = 1.23e-5;
    double d4 = 1.23e-6;
    printf("%g\n", d1); 
    printf("%g\n", d2);
    printf("%g\n", d3);
    printf("%g\n", d4);
    return 0;
}