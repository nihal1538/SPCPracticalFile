#include <stdio.h>

int main() {
    int n, sum = 0;
    unsigned long long fact = 1;

    printf("Enter a positive integer N: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        sum += i;
        fact *= i;
    }

    printf("Sum of first %d natural numbers = %d\n", n, sum);
    printf("Factorial of %d = %llu\n", n, fact);
    return 0;
}
