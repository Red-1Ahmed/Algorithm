#include <stdio.h>

int lis(int *arr, int n) {
    int dp[n];
    
    for (int i = 0; i < n; i++) {
        dp[i] = 1;
    }
    
    for (int i = 1; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[j] < arr[i]) {
                int temp = dp[j] + 1;
                if (temp > dp[i]) {
                    dp[i] = temp;
                }
            }
        }
    }
    
    int max_len = dp[0];
    for (int i = 1; i < n; i++) {
        if (dp[i] > max_len) {
            max_len = dp[i];
        }
    }
    
    return max_len;
}

int main() {
    int arr1[] = {10, 9, 2, 5, 3, 7, 101, 18};
    int n1 = 8;
    printf("%d\n", lis(arr1, n1));
    
    int arr2[] = {0, 1, 0, 3, 2, 3};
    int n2 = 6;
    printf("%d\n", lis(arr2, n2));
    
    int arr3[] = {7, 7, 7, 7};
    int n3 = 4;
    printf("%d\n", lis(arr3, n3));
    
    return 0;
}
