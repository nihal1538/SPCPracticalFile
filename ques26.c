#include <stdio.h>

int main() {
    int arr[5] = {15, 25, 35, 45, 55};
    int *ptr = arr;

    printf("Accessing array elements via pointer arithmetic:\n");
    for (int i = 0; i < 5; i++) {
        printf("Element %d: Value = %d, Address = %p\n", i, *(ptr + i), (void *)(ptr + i));
    }
    return 0;
}
