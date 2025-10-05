class Solution {
public:
    int solve(int i, int n, vector<int>& cost, vector<int>& dp) {
        if (i == n)
            return 0;
        if (i > n)
            return 1e5;
        if (dp[i] != -1)
            return dp[i];
        int ans = INT_MAX;
        for (int j = i + 1; j <= min(n, i + 3); j++) {
            int gap = (j - i);
            int val = cost[j - 1] + pow(gap, 2);
            ans = min(ans, val + solve(j, n, cost, dp));
        }
        return dp[i] = ans;
    }
int climbStairs(int n, vector<int>& costs) {
    vector<int> dp(n + 2, -1);
    return solve(0, n, costs, dp);
}
}
;
