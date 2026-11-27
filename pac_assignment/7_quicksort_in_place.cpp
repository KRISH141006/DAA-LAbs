// Quicksort In-place (Lomuto partition, last element as pivot) - full program
#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

void printArray(const vector<int> &a) {
    for (size_t i = 0; i < a.size(); i++) {
        if (i) printf(" ");
        printf("%d", a[i]);
    }
    printf("\n");
}

int partition(vector<int> &a, int lo, int hi) {
    int pivot = a[hi];
    int i = lo - 1;

    for (int j = lo; j < hi; j++) {
        if (a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }
    swap(a[i + 1], a[hi]);
    return i + 1;
}

void quickSort(vector<int> &a, int lo, int hi) {
    if (lo >= hi) return;

    int p = partition(a, lo, hi);
    printArray(a);

    quickSort(a, lo, p - 1);
    quickSort(a, p + 1, hi);
}

int main() {
    int n;
    scanf("%d", &n);

    vector<int> a(n);
    for (int i = 0; i < n; i++) scanf("%d", &a[i]);

    quickSort(a, 0, n - 1);

    return 0;
}
