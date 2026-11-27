// Decibinary Numbers - paste the globals + decibinaryNumbers() into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

const int MAXV = 300000;   // bound on the value needed for x <= 1e16 (per the editorial)
const int DIG  = 20;       // number of digit positions used

// cntTbl[i][s] = number of digit strings of length i (leading zeros allowed) with value s
vector<vector<long long>> cntTbl;
// preTbl[s] = number of decibinary numbers with value <= s
vector<long long> preTbl;
bool initDone = false;

void initTables() {
    if (initDone) return;
    initDone = true;

    cntTbl.assign(DIG + 1, vector<long long>(MAXV + 1, 0));
    cntTbl[0][0] = 1;

    for (int i = 1; i <= DIG; i++) {
        long long w = 1LL << (i - 1);
        for (int s = 0; s <= MAXV; s++) {
            long long total = 0;
            for (int d = 0; d <= 9; d++) {
                long long rem = s - d * w;
                if (rem < 0) break;
                total += cntTbl[i - 1][rem];
            }
            cntTbl[i][s] = total;
        }
    }

    preTbl.assign(MAXV + 1, 0);
    long long run = 0;
    for (int s = 0; s <= MAXV; s++) {
        run += cntTbl[DIG][s];
        preTbl[s] = run;
    }
}

long decibinaryNumbers(long x) {
    initTables();

    int s = lower_bound(preTbl.begin(), preTbl.end(), (long long)x) - preTbl.begin();
    long long k = x - (s > 0 ? preTbl[s - 1] : 0);

    long long result = 0;
    int remVal = s;
    for (int p = DIG - 1; p >= 0; p--) {
        long long w = 1LL << p;
        for (int d = 0; d <= 9; d++) {
            long long rest = remVal - d * w;
            if (rest < 0) break;
            long long c = cntTbl[p][rest];
            if (k <= c) {
                result = result * 10 + d;
                remVal = (int)rest;
                break;
            }
            k -= c;
        }
    }

    return result;
}
