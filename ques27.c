#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, *ptr, sum = 0;
    printf("Enter initial number of elements: ");
    scanf("%d", &n);

    ptr = (int *)malloc(n * sizeof(int));
    if (ptr == NULL) return 1;

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &ptr[i]);
        sum += ptr[i];
    }

    printf("Sum of dynamically allocated array = %d\n", sum);
    free(ptr);
    return 0;
}
