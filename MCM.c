#include <stdio.h>
#define INF 999999

int min(int a, int b) { return a < b ? a : b; }

int main() {
    int n = 3; 
    int p[] = {1, 2, 3, 4};

    int dp[10][10];

    for (int i = 1; i <= n; i++)
        dp[i][i] = 0;

    for (int L = 2; L <= n; L++) {
        for (int i = 1; i <= n - L + 1; i++) {
            int j = i + L - 1;
            dp[i][j] = INF;

            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k+1][j] + p[i-1] * p[k] * p[j];
                dp[i][j] = min(dp[i][j], cost);
            }
        }
    }

    printf("DP Table:\n");
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++)
            if (j < i) printf("    ");
            else printf("%4d ", dp[i][j]);
        printf("\n");
    }

    printf("\nMinimum multiplications = %d\n", dp[1][n]);
}
