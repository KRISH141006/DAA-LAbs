// Kingdom Division - paste kingdomDivision() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

int kingdomDivision(int n, vector<vector<int>> roads) {
    const long long MOD = 1000000007LL;

    vector<vector<int>> adj(n + 1);
    for (size_t i = 0; i < roads.size(); i++) {
        adj[roads[i][0]].push_back(roads[i][1]);
        adj[roads[i][1]].push_back(roads[i][0]);
    }

    // BFS order from root 1, recording parents (no recursion, safe for deep trees)
    vector<int> parent(n + 1, 0), order;
    order.reserve(n);
    order.push_back(1);
    parent[1] = -1;
    for (size_t i = 0; i < order.size(); i++) {
        int v = order[i];
        for (size_t j = 0; j < adj[v].size(); j++) {
            int u = adj[v][j];
            if (u != parent[v]) {
                parent[u] = v;
                order.push_back(u);
            }
        }
    }

    // A[v] = ways when v's parent has the SAME color
    // B[v] = ways when v's parent has a DIFFERENT color (v needs a same-colored child)
    vector<long long> A(n + 1, 1), none(n + 1, 1), B(n + 1, 0);

    for (int i = n - 1; i >= 0; i--) {
        int v = order[i];
        long long a = 1, nn = 1;
        for (size_t j = 0; j < adj[v].size(); j++) {
            int u = adj[v][j];
            if (u == parent[v]) continue;
            a = a * ((A[u] + B[u]) % MOD) % MOD;
            nn = nn * B[u] % MOD;
        }
        A[v] = a;
        none[v] = nn;
        B[v] = ((a - nn) % MOD + MOD) % MOD;
    }

    return (int)(2 * B[1] % MOD);
}
