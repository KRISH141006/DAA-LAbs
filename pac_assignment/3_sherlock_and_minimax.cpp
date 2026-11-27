// Sherlock and MiniMax - paste the helpers + sherlockAndMinimax() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

// min distance from x to any element of arr
int check(const vector<int> &arr, int x) {
    int ret = INT_MAX;
    for (int i = 0; i < (int)arr.size(); i++)
        ret = min(ret, abs(x - arr[i]));
    return ret;
}

// if x is in [p, q] and better (or equal but smaller), update answer and best
void consider(const vector<int> &arr, int x, int p, int q, int &answer, int &best) {
    if (x < p || x > q) return;
    int val = check(arr, x);
    if (val > best || (val == best && x < answer)) {
        best = val;
        answer = x;
    }
}

int sherlockAndMinimax(vector<int> arr, int p, int q) {
    sort(arr.begin(), arr.end());
    int n = arr.size();

    int answer = p;
    int best = check(arr, p);

    consider(arr, p, p, q, answer, best);
    consider(arr, q, p, q, answer, best);

    for (int i = 0; i + 1 < n; i++)
        consider(arr, (arr[i] + arr[i + 1]) / 2, p, q, answer, best);

    return answer;
}
