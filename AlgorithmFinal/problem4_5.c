#include <stdio.h>
#include <ctype.h>

int is_palindrome(char *str, int left, int right) {
    while (left < right) {
        char l = tolower(str[left]);
        char r = tolower(str[right]);
        if (l != r) return 0;
        left++;
        right--;
    }
    return 1;
}

int main() {
    printf("%d\n", is_palindrome("racecar", 0, 6));
    printf("%d\n", is_palindrome("hello", 0, 4));
    printf("%d\n", is_palindrome("a", 0, 0));
    printf("%d\n", is_palindrome("abba", 0, 3));
    return 0;
}
