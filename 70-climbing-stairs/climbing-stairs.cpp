class Solution {
public:
    int steps(int k, vector<int>& dp) {

        if (k <= 2) return k;
        if (dp[k] != -1) {
            return dp[k];
        }
        dp[k] = steps(k - 1, dp) + steps(k - 2, dp);

        return dp[k];
    }

    int climbStairs(int n) {
        vector<int> dp(n + 1, -1);

        return steps(n, dp);
    }
};