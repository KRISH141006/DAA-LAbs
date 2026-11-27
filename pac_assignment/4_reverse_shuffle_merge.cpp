// Reverse Shuffle Merge - paste reverseShuffleMerge() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

string reverseShuffleMerge(string s) {
    reverse(s.begin(), s.end());   // work on S' = reverse(S)
    int n = s.size();

    int cnt[26] = {0};    // occurrences of each char still ahead in S'
    int need[26] = {0};   // how many of each char A still needs

    for (int i = 0; i < n; i++) cnt[s[i] - 'a']++;
    for (int c = 0; c < 26; c++) need[c] = cnt[c] / 2;

    string res = "";

    for (int i = 0; i < n; i++) {
        int c = s[i] - 'a';
        cnt[c]--;

        if (need[c] == 0) continue;

        while (!res.empty() && s[i] < res.back()) {
            int b = res.back() - 'a';
            if (cnt[b] > need[b]) {
                res.pop_back();
                need[b]++;
            } else {
                break;
            }
        }

        res.push_back(s[i]);
        need[c]--;
    }

    return res;
}
