#include <stdio.h>

int binary_search(int *arr, int left, int right, int target) {
    if (left > right) return -1;
    
    int mid = (left + right) / 2;
    if (arr[mid] == target) {
        return mid;
    } else if (arr[mid] > target) {
        return binary_search(arr, left, mid - 1, target);
    } else {
        return binary_search(arr, mid + 1, right, target);
    }
}

int main() {
    int arr1[] = {1, 3, 5, 7, 9};
    printf("%d\n", binary_search(arr1, 0, 4, 7));
    
    int arr2[] = {1, 3, 5, 7, 9};
    printf("%d\n", binary_search(arr2, 0, 4, 4));
    
    int arr3[] = {2};
    printf("%d\n", binary_search(arr3, 0, 0, 2));
    
    return 0;
}
