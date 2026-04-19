#include <stdio.h>

void merge_sorted(int *a, int n, int *b, int m, int *out) {
    int pos = 0;
    
    for (int i = 0; i < n; i++) {
        int j = pos;
        while (j > 0 && out[j - 1] > a[i]) {
            out[j] = out[j - 1];
            j--;
        }
        out[j] = a[i];
        pos++;
    }
    
    for (int i = 0; i < m; i++) {
        int j = pos;
        while (j > 0 && out[j - 1] > b[i]) {
            out[j] = out[j - 1];
            j--;
        }
        out[j] = b[i];
        pos++;
    }
}

int main() {
    int a[] = {5, 1, 9};
    int n = 3;
    int b[] = {3, 7, 2, 6};
    int m = 4;
    int out[7];
    
    merge_sorted(a, n, b, m, out);
    
    for (int i = 0; i < n + m; i++) {
        printf("%d ", out[i]);
    }
    printf("\n");
    
    return 0;
}
