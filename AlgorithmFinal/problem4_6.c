#include <stdio.h>

int array_sum(int *arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int arr1[] = {1, 2, 3, 4, 5};
    printf("%d\n", array_sum(arr1, 5));
    
    int arr2[] = {-3, 7, 0};
    printf("%d\n", array_sum(arr2, 3));
    
    int arr3[] = {42};
    printf("%d\n", array_sum(arr3, 1));
    
    return 0;
}
