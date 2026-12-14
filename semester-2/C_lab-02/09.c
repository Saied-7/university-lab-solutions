
#include <stdio.h>

double power(double x, int y) {
    double result = 1;
    for (int i = 0; i < y; i++) result *= x;
    return result;
}

int main() {
    double x;
    int y;
    scanf("%lf %d", &x, &y);
    printf("%g", power(x, y));
    return 0;
}