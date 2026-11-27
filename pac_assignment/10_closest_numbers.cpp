// Closest Numbers - paste closestNumbers() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

vector<int> closestNumbers(vector<int> arr) {
    sort(arr.begin(), arr.end());
    int n = arr.size();

    int minDiff = INT_MAX;
    for (int i = 0; i + 1 < n; i++)
        minDiff = min(minDiff, arr[i + 1] - arr[i]);

    vector<int> result;
    for (int i = 0; i + 1 < n; i++) {
        if (arr[i + 1] - arr[i] == minDiff) {
            result.push_back(arr[i]);
            result.push_back(arr[i + 1]);
        }
    }

    return result;
}
