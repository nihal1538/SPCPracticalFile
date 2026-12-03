#include <stdio.h>

void swapByValue(int x, int y) {
    int t = x; x = y; y = t;
}

void swapByReference(int *x, int *y) {
    int t = *x; *x = *y; *y = t;
}

int main() {
    int a = 10, b = 20;
    swapByValue(a, b);
    printf("After Call by Value     : a = %d, b = %d\n", a, b);

    swapByReference(&a, &b);
    printf("After Call by Reference : a = %d, b = %d\n", a, b);
    return 0;
}

