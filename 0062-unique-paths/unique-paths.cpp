class Solution {
public:
    int solve(int idx, int idy, int& m, int& n, vector<vector<int>>& dp){
        if(idx==m-1 && idy==n-1)
            return 1;
        if(idx>=m || idy>=n)
            return 0;
        if(dp[idx][idy]!=-1)
            return dp[idx][idy];
        int right = solve(idx, idy+1, m, n, dp);
        int down = solve(idx+1, idy, m, n, dp);
        return dp[idx][idy] = (right+down);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m+1, vector<int>(n+1, -1));
        return solve(0, 0, m, n, dp);
    }
};