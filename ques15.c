#include <stdio.h>
#include <math.h>

int main() {
    int num, original, rem, digits = 0;
    double sum = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);
    original = num;

    for (int temp = num; temp != 0; temp /= 10) digits++;

    for (int temp = num; temp != 0; temp /= 10) {
        rem = temp % 10;
        sum += pow(rem, digits);
    }

    if ((int)sum == original)
        printf("%d is an Armstrong number.\n", original);
    else
        printf("%d is NOT an Armstrong number.\n", original);
    return 0;
}
