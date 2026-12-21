class Solution {
public:
    int solve(int idx, vector<int>& dp){
        if(idx==1 || idx==2)
            return dp[idx] = idx;
        if(dp[idx]!=-1)
            return dp[idx];
        int one = solve(idx-1, dp);
        int two = solve(idx-2, dp);
        return dp[idx] = (one+two);
    }
    int climbStairs(int n) {
        // return solve(n);
        vector<int> dp(n+1, -1);
        solve(n, dp);
        return dp[n];
    }
};