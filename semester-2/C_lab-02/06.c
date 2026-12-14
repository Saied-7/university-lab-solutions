#include <stdio.h>

int gcd(int a, int b) {
    while (b != 0) {
        int r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int lcm(int a, int b) {
    return a / gcd(a, b) * b;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("GCD = %d\nLCM = %d", gcd(a, b), lcm(a, b));
    return 0;
}