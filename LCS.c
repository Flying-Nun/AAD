#include <stdio.h>
#include <string.h>

int max(int a, int b) { return a > b ? a : b; }

int main() {
    char s1[] = "ABCBDAB";
    char s2[] = "BDCABA";

    int n = strlen(s1);
    int m = strlen(s2);

    int dp[20][20];

    for(int i=0;i<=n;i++)
        for(int j=0;j<=m;j++)
            dp[i][j] = 0;

    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)
            dp[i][j] = (s1[i-1] == s2[j-1])
                       ? dp[i-1][j-1] + 1
                       : max(dp[i-1][j], dp[i][j-1]);

    printf("LCS Length = %d", dp[n][m]);
}
