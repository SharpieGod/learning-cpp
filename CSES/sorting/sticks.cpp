#include "bits/stdc++.h"
using namespace std;

int main() {
    size_t n;
    cin >> n;

    vector<int> sticks(n);

    int avg = 0;

    for (auto &s : sticks) {
        cin >> s;
        avg += s;
    }

    avg /= n;

    sort(sticks.begin(), sticks.end());

    return 0;
}
