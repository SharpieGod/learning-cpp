#include "bits/stdc++.h"

using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> nums(n);

    for (int &n : nums) {
        cin >> n;
    }

    vector<int> prefix_sum(n + 1, 0);

    int s = 0;

    for (int i = 1; i <= n; i++) {
        s += nums[i - 1];
        prefix_sum[i] = s;

        // cout << s << ' ';
    }

    // cout << '\n';

    while (q--) {
        int a, b, c;

        cin >> a >> b >> c;

        if (a == 1) {
            // update
            for (int i = b; i >= 0; i--) {
                prefix_sum[i] -= (c - nums[b - 1]);
            }

        } else {
            // do thing
            cout << prefix_sum[c] - prefix_sum[b - 1] << '\n';
        }
    }

    return 0;
}