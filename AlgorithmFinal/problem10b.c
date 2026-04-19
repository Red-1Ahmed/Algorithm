#include <stdio.h>
#include <limits.h>

int min_coins(int *coins, int n, int amount) {
    int dp[amount + 1];
    
    for (int i = 0; i <= amount; i++) {
        dp[i] = INT_MAX;
    }
    dp[0] = 0;
    
    for (int i = 1; i <= amount; i++) {
        for (int j = 0; j < n; j++) {
            if (coins[j] <= i && dp[i - coins[j]] != INT_MAX) {
                int temp = dp[i - coins[j]] + 1;
                if (temp < dp[i]) {
                    dp[i] = temp;
                }
            }
        }
    }
    
    return (dp[amount] == INT_MAX) ? -1 : dp[amount];
}

int main() {
    int coins1[] = {1, 5, 6, 9};
    int n1 = 4;
    int amount1 = 11;
    printf("%d\n", min_coins(coins1, n1, amount1));
    
    int coins2[] = {2};
    int n2 = 1;
    int amount2 = 3;
    printf("%d\n", min_coins(coins2, n2, amount2));
    
    int coins3[] = {1, 2, 5};
    int n3 = 3;
    int amount3 = 11;
    printf("%d\n", min_coins(coins3, n3, amount3));
    
    return 0;
}
