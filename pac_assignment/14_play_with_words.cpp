// Play With Words - paste playWithWords() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

int playWithWords(string s) {
    int n = s.size();

    // dp[i][j] = longest palindromic subsequence in s[i..j]
    vector<vector<short>> dp(n + 1, vector<short>(n + 1, 0));

    for (int i = n - 1; i >= 0; i--) {
        dp[i][i] = 1;
        for (int j = i + 1; j < n; j++) {
            if (s[i] == s[j])
                dp[i][j] = 2 + (i + 1 <= j - 1 ? dp[i + 1][j - 1] : 0);
            else
                dp[i][j] = max(dp[i][j - 1], dp[i + 1][j]);
        }
    }

    // pre[i] = best palindrome ending at or before i; suf[i] = best starting at or after i
    vector<int> pre(n), suf(n);
    for (int i = 0; i < n; i++) {
        pre[i] = dp[0][i];
        if (i > 0) pre[i] = max(pre[i], pre[i - 1]);
    }
    for (int i = n - 1; i >= 0; i--) {
        suf[i] = dp[i][n - 1];
        if (i + 1 < n) suf[i] = max(suf[i], suf[i + 1]);
    }

    int best = 0;
    for (int i = 0; i + 1 < n; i++)
        best = max(best, pre[i] * suf[i + 1]);

    return best;
}
