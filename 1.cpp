#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    const int MOD = 1e9 + 7;
    long long dp[1001][1001];

    Solution() {
        memset(dp, -1, sizeof(dp));
    }

    long long nCr(int n, int r) {
        if (r > n) return 0;
        if (r == 0 || r == n) return 1;
        if (dp[n][r] != -1) return dp[n][r];
        dp[n][r] = (nCr(n - 1, r - 1) + nCr(n - 1, r)) % MOD;
        return dp[n][r];
    }
};

int main() {
    int n, r;
    cin >> n >> r;
    Solution ob;
    cout << ob.nCr(n, r);
}
