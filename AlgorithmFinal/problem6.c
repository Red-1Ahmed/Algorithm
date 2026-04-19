#include <stdio.h>

long long swap_count = 0;

int partition(int *arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    
    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            i++;
            int t = arr[i];
            arr[i] = arr[j];
            arr[j] = t;
            swap_count++;
        }
    }
    
    int t = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = t;
    swap_count++;
    
    return i + 1;
}

void quick_sort(int *arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quick_sort(arr, low, pi - 1);
        quick_sort(arr, pi + 1, high);
    }
}

int main() {
    int arr1[] = {10, 7, 8, 9, 1, 5};
    int n1 = 6;
    swap_count = 0;
    quick_sort(arr1, 0, n1 - 1);
    for (int i = 0; i < n1; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\n");
    printf("Swaps: %I64d\n", swap_count);
    
    int arr2[] = {5, 4, 3, 2, 1};
    int n2 = 5;
    swap_count = 0;
    quick_sort(arr2, 0, n2 - 1);
    for (int i = 0; i < n2; i++) {
        printf("%d ", arr2[i]);
    }
    printf("\n");
    printf("Swaps: %I64d\n", swap_count);
    
    int arr3[] = {1, 2, 3, 4, 5};
    int n3 = 5;
    swap_count = 0;
    quick_sort(arr3, 0, n3 - 1);
    for (int i = 0; i < n3; i++) {
        printf("%d ", arr3[i]);
    }
    printf("\n");
    printf("Swaps: %I64d\n", swap_count);
    
    return 0;
}
