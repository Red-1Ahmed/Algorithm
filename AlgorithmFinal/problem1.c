#include <stdio.h>

int find_median(int *a, int n) {
    int m = (n - 1) / 2;
    for (int i = 0; i <= m; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) {
            if (a[j] < a[min]) min = j;
        }
        int t = a[i];
        a[i] = a[min];
        a[min] = t;
    }
    return a[m];
}

int main() {
    int arr[] = {5, 2, 8, 1, 9};
    int n = sizeof(arr) / sizeof(arr[0]);
    int median = find_median(arr, n);
    printf("Median: %d\n", median);
    return 0;
}