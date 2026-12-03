#include <stdio.h>

long long factorial(int n) {
    if (n <= 1) return 1;
    return n * factorial(n - 1);
}

int gcd(int a, int b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int n, a, b;
    printf("Enter number for factorial: ");
    scanf("%d", &n);
    printf("Factorial of %d = %lld\n", n, factorial(n));

    printf("Enter two integers for GCD: ");
    scanf("%d %d", &a, &b);
    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));
    return 0;
}
