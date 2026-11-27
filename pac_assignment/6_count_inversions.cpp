// Merge Sort: Counting Inversions - paste the helpers + countInversions() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

long long mergeCount(vector<int> &a, vector<int> &tmp, int lo, int mid, int hi) {
    long long inv = 0;
    int i = lo, j = mid + 1, k = lo;

    while (i <= mid && j <= hi) {
        if (a[i] <= a[j]) {
            tmp[k++] = a[i++];
        } else {
            tmp[k++] = a[j++];
            inv += (mid - i + 1);
        }
    }
    while (i <= mid) tmp[k++] = a[i++];
    while (j <= hi)  tmp[k++] = a[j++];

    for (k = lo; k <= hi; k++) a[k] = tmp[k];

    return inv;
}

long long mergeSortCount(vector<int> &a, vector<int> &tmp, int lo, int hi) {
    if (lo >= hi) return 0;

    int mid = lo + (hi - lo) / 2;
    long long inv = 0;
    inv += mergeSortCount(a, tmp, lo, mid);
    inv += mergeSortCount(a, tmp, mid + 1, hi);
    inv += mergeCount(a, tmp, lo, mid, hi);
    return inv;
}

long countInversions(vector<int> arr) {
    int n = arr.size();
    if (n < 2) return 0;

    vector<int> tmp(n);
    return mergeSortCount(arr, tmp, 0, n - 1);
}
