#include <stdio.h>

int count_ways(int *coins, int n, int amount) {
    int dp[amount + 1];
    
    for (int i = 0; i <= amount; i++) {
        dp[i] = 0;
    }
    dp[0] = 1;
    
    for (int i = 0; i < n; i++) {
        for (int a = coins[i]; a <= amount; a++) {
            dp[a] += dp[a - coins[i]];
        }
    }
    
    return dp[amount];
}

int main() {
    int coins1[] = {1, 2, 3};
    int n1 = 3;
    int amount1 = 4;
    printf("%d\n", count_ways(coins1, n1, amount1));
    
    int coins2[] = {2, 5, 3, 6};
    int n2 = 4;
    int amount2 = 10;
    printf("%d\n", count_ways(coins2, n2, amount2));
    
    return 0;
}
