class Solution {
public:
    long long func(int i, int j, vector<vector<long long>>& dp) {
        if (i == 0 && j == 0) return 1;
        if (i < 0 || j < 0) return 0;
        if (dp[i][j] != -1) return dp[i][j];

        long long up = func(i - 1, j, dp);
        long long left = func(i, j - 1, dp);

        return dp[i][j] = up + left;
    }

    int uniquePaths(int m, int n) {
        vector<vector<long long>> dp(m, vector<long long>(n, -1));
        return static_cast<int>(func(m - 1, n - 1, dp));
    }
};