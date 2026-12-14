#include <stdio.h>

void byValue(int a, int b) {    
    int t = a; a = b; b = t;
}

void byReference(int *a, int *b) { 
    int t = *a; *a = *b; *b = t;
}

int main() {
    int a, b;
    scanf("%d %d", &a, &b);
    byValue(a, b);
    printf("By value: %d %d\n", a, b);
    byReference(&a, &b);
    printf("By reference: %d %d\n", a, b);
    return 0;
}