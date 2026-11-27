// Running Time of Quicksort: (insertion sort shifts) - (quicksort swaps) - full program
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

int swapCount = 0;

int partition(vector<int> &a, int lo, int hi) {
    int pivot = a[hi];
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
            swapCount++;            // counted even when i == j
        }
    }
    swap(a[i + 1], a[hi]);
    swapCount++;                    // pivot moved into place
    return i + 1;
}

void quickSort(vector<int> &a, int lo, int hi) {
    if (lo >= hi) return;
    int p = partition(a, lo, hi);
    quickSort(a, lo, p - 1);
    quickSort(a, p + 1, hi);
}

int insertionSortShifts(vector<int> a) {
    int shifts = 0;
    for (int i = 1; i < (int)a.size(); i++) {
        int key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j] > key) {
            a[j + 1] = a[j];
            j--;
            shifts++;
        }
        a[j + 1] = key;
    }
    return shifts;
}

int main() {
    int n;
    scanf("%d", &n);

    vector<int> ar(n);
    for (int i = 0; i < n; i++) scanf("%d", &ar[i]);

    int shifts = insertionSortShifts(ar);

    quickSort(ar, 0, n - 1);

    printf("%d\n", shifts - swapCount);

    return 0;
}
