#include "bits/stdc++.h"

using namespace std;
using ll = long long int;
template <typename T>
using min_q = priority_queue<T, vector<T>, greater<T>>;

size_t n, m;
int k;

int main() {
    cin >> n >> m >> k;

    vector<vector<pair<size_t, ll>>> flights(n, vector<pair<size_t, ll>>());

    while (m--) {
        size_t from, to;
        ll c;

        cin >> from >> to >> c;

        from--;
        to--;

        flights[from].push_back({to, c});
    }

    vector<size_t> cnt(n, 0);
    min_q<pair<ll, size_t>> q;
    q.push({0, 0});

    // dijkstras but t he kth time yk?
    // this algorithm guarantees that the first time I reach a node, it will be
    // the cheapest way to get there!

    while (!q.empty()) {
        auto [cost, cur] = q.top();
        q.pop();

        if (cnt[cur] >= k) {
            continue;
        }

        if (cur == n - 1) {
            cout << cost << ' ';
        }

        cnt[cur]++;

        for (auto [to, c] : flights[cur]) {
            q.push({c + cost, to});
        }
    }

    cout << '\n';
}