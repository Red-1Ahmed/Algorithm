#include <stdio.h>

long long fibonacci(int n) {
    if (n == 0) return 0;
    if (n == 1) return 1;
    long long prev = 0, curr = 1;
    for (int i = 2; i <= n; i++) {
        long long next = prev + curr;
        prev = curr;
        curr = next;
    }
    return curr;
}

int main() {
    printf("%I64d\n", fibonacci(0));
    printf("%I64d\n", fibonacci(7));
    printf("%I64d\n", fibonacci(10));
    return 0;
}
