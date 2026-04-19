#include <stdio.h>

long long factorial(int n) {
    if (n == 0) return 1;
    long long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main() {
    printf("%I64d\n", factorial(0));
    printf("%I64d\n", factorial(5));
    printf("%I64d\n", factorial(10));
    return 0;
}
