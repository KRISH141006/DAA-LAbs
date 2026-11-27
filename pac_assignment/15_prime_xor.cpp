// Prime XOR (corrected: counts distinct multisets) - paste primeXor() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

int primeXor(vector<int> a) {
    const long long MOD = 1000000007LL;
    const int LIM = 8192;               // all values are < 8192, so every XOR is too

    vector<int> cnt(LIM, 0);
    for (size_t i = 0; i < a.size(); i++) cnt[a[i]]++;

    vector<bool> isPrime(LIM, true);
    isPrime[0] = isPrime[1] = false;
    for (int i = 2; i * i < LIM; i++)
        if (isPrime[i])
            for (int j = i * i; j < LIM; j += i) isPrime[j] = false;

    // dp[x] = number of distinct multisets so far with XOR x
    vector<long long> dp(LIM, 0), nd(LIM, 0);
    dp[0] = 1;

    for (int v = 0; v < LIM; v++) {
        if (cnt[v] == 0) continue;
        long long evenWays = cnt[v] / 2 + 1;    // multiplicity k = 0, 2, 4, ...
        long long oddWays  = (cnt[v] + 1) / 2;  // multiplicity k = 1, 3, 5, ...
        for (int x = 0; x < LIM; x++) {
            nd[x] = (dp[x] * evenWays + dp[x ^ v] * oddWays) % MOD;
        }
        dp.swap(nd);
    }

    long long ans = 0;
    for (int p = 2; p < LIM; p++)
        if (isPrime[p]) ans = (ans + dp[p]) % MOD;

    return (int)ans;
}
