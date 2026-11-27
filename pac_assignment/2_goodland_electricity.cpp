// Goodland Electricity - paste pylons() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

int pylons(int k, vector<int> arr) {
    int n = arr.size();

    // prv[i] = index of the nearest eligible city (value 1) at or before i
    vector<int> prv(n);
    int last = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 1) last = i;
        prv[i] = last;
    }

    int ans = 0;
    for (int i = 0; i < n; ) {
        int take = prv[min(i + k - 1, n - 1)];
        if (take == -1 || take + k <= i) return -1;
        ans++;
        i = take + k;
    }
    return ans;
}
