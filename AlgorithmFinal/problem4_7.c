#include <stdio.h>

int array_max(int *arr, int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

int main() {
    int arr1[] = {3, 1, 9, 2, 7};
    printf("%d\n", array_max(arr1, 5));
    
    int arr2[] = {-5, -1, -8};
    printf("%d\n", array_max(arr2, 3));
    
    int arr3[] = {42};
    printf("%d\n", array_max(arr3, 1));
    
    return 0;
}
