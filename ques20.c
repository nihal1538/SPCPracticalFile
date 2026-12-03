#include <stdio.h>

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == key)
         return mid;
        else if (arr[mid] < key) 
        low = mid + 1;
        else 
        high = mid - 1;
    }
    return -1;
}

int main() {
    int arr[] = {10, 22, 35, 47, 59, 71, 88};
    int n = 7, key;
    printf("Sorted Array: 10 22 35 47 59 71 88\nEnter element to search: ");
    scanf("%d", &key);

    int idx = binarySearch(arr, n, key);
    if (idx != -1) 
    printf("Element found at index %d.\n", idx);
    else 
    printf("Element not found.\n");
    return 0;
}
