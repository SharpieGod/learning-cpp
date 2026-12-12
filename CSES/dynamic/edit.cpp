#include "bits/stdc++.h"

using namespace std;

int main() {
    string from, to;

    cin >> from >> to;

    vector<vector<int>> dp(from.size(), vector<int>(to.size(), -1));
    dp[0][0] = 0;
}