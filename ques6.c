#include <stdio.h>

int main() {
    int num;
    printf("Enter an integer: ");
    scanf("%d", &num);

    if (num % 2 == 0)
        printf("[if-else] %d is Even.\n", num);
    else
        printf("[if-else] %d is Odd.\n", num);

    printf("[Ternary] %d is %s.\n", num, (num % 2 == 0) ? "Even" : "Odd");
    return 0;
}
