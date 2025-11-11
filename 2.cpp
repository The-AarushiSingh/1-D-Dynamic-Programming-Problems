#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> dp;
    int tribonacci(int n) {
        if (n == 0) return 0;
        if (n == 1 || n == 2) return 1;
        if (dp[n] != -1) return dp[n];
        return dp[n] = tribonacci(n - 1) + tribonacci(n - 2) + tribonacci(n - 3);
    }
};

int main() {
    int n;
    cin >> n;
    Solution ob;
    ob.dp.assign(n + 1, -1);
    cout << ob.tribonacci(n);
}
