// Cloudy Day (maximumPeople) - paste into the HackerRank template
#include <bits/stdc++.h>
using namespace std;

long maximumPeople(vector<long> p, vector<long> x, vector<long> y, vector<long> r) {
    int n = p.size();
    int m = y.size();

    // event: (position, type, index); type 0 = cloud starts, 1 = town, 2 = cloud ends
    vector<tuple<long, int, int>> events;
    for (int i = 0; i < m; i++) {
        events.push_back(make_tuple(y[i] - r[i], 0, i));
        events.push_back(make_tuple(y[i] + r[i], 2, i));
    }
    for (int i = 0; i < n; i++) {
        events.push_back(make_tuple(x[i], 1, i));
    }
    sort(events.begin(), events.end());

    set<int> active;
    vector<long> saved(m, 0);
    long alreadySunny = 0;

    for (size_t e = 0; e < events.size(); e++) {
        int type = get<1>(events[e]);
        int idx = get<2>(events[e]);

        if (type == 0) {
            active.insert(idx);
        } else if (type == 2) {
            active.erase(idx);
        } else {
            if (active.empty()) {
                alreadySunny += p[idx];
            } else if (active.size() == 1) {
                saved[*active.begin()] += p[idx];
            }
        }
    }

    long best = 0;
    for (int i = 0; i < m; i++) best = max(best, saved[i]);

    return alreadySunny + best;
}
