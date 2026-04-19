#include <stdio.h>

int count_digits(int n) {
    if (n == 0) return 1;
    int count = 0;
    while (n > 0) {
        count++;
        n /= 10;
    }
    return count;
}

int main() {
    printf("%d\n", count_digits(0));
    printf("%d\n", count_digits(9));
    printf("%d\n", count_digits(100));
    printf("%d\n", count_digits(98765));
    return 0;
}
