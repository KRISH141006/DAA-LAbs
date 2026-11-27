// Quicksort 2 - Sorting (first element as pivot, stable partition, print sub-arrays) - full program
#include <bits/stdc++.h>
using namespace std;

void sortRange(vector<int> &arr, int lo, int hi) {
    if (lo >= hi) return;

    int pivot = arr[lo];
    vector<int> left, right;
    for (int i = lo + 1; i <= hi; i++) {
        if (arr[i] < pivot) left.push_back(arr[i]);
        else right.push_back(arr[i]);
    }

    int idx = lo;
    for (size_t i = 0; i < left.size(); i++) arr[idx++] = left[i];
    int p = idx;
    arr[idx++] = pivot;
    for (size_t i = 0; i < right.size(); i++) arr[idx++] = right[i];

    sortRange(arr, lo, p - 1);
    sortRange(arr, p + 1, hi);

    for (int i = lo; i <= hi; i++) {
        if (i > lo) cout << " ";
        cout << arr[i];
    }
    cout << "\n";
}

void quickSort(vector<int> &arr) {
    sortRange(arr, 0, (int)arr.size() - 1);
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < (int)n; ++i) {
        cin >> arr[i];
    }

    quickSort(arr);

    return 0;
}
