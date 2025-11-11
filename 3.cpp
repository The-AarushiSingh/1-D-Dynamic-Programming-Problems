#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dp;
    int solve(vector<int>& cost, int i) {
        if (i >= cost.size()) return 0;
        if (dp[i] != -1) return dp[i];
        return dp[i] = cost[i] + min(solve(cost, i + 1), solve(cost, i + 2));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        dp.assign(cost.size(), -1);
        return min(solve(cost, 0), solve(cost, 1));
    }
};

int main() {
    int n;
    cin >> n;
    vector<int> cost(n);
    for (int i = 0; i < n; i++) cin >> cost[i];
    Solution ob;
    cout << ob.minCostClimbingStairs(cost);
}
