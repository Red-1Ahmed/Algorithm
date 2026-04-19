#include <stdio.h>
#include <string.h>

int lcs(char *s1, char *s2, int m, int n) {
    int dp[m + 1][n + 1];
    
    for (int i = 0; i <= m; i++) {
        for (int j = 0; j <= n; j++) {
            if (i == 0 || j == 0) {
                dp[i][j] = 0;
            } else if (s1[i - 1] == s2[j - 1]) {
                dp[i][j] = dp[i - 1][j - 1] + 1;
            } else {
                int max_val = (dp[i - 1][j] > dp[i][j - 1]) ? dp[i - 1][j] : dp[i][j - 1];
                dp[i][j] = max_val;
            }
        }
    }
    
    return dp[m][n];
}

int main() {
    char s1_1[] = "ABCDXAB";
    char s2_1[] = "XDCAB";
    int m1 = strlen(s1_1);
    int n1 = strlen(s2_1);
    printf("%d\n", lcs(s1_1, s2_1, m1, n1));
    
    char s1_2[] = "AGGTAB";
    char s2_2[] = "GXTXAYB";
    int m2 = strlen(s1_2);
    int n2 = strlen(s2_2);
    printf("%d\n", lcs(s1_2, s2_2, m2, n2));
    
    char s1_3[] = "ABC";
    char s2_3[] = "AC";
    int m3 = strlen(s1_3);
    int n3 = strlen(s2_3);
    printf("%d\n", lcs(s1_3, s2_3, m3, n3));
    
    return 0;
}
