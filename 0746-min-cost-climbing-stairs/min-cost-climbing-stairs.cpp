class Solution {
public:
    int solve(int idx, vector<int>& cost, vector<int>& dp){
        if(idx>=cost.size())
            return 0;
        if(dp[idx]!=-1)
            return dp[idx];
        int takeOne = cost[idx]+solve(idx+1, cost, dp);
        int takeTwo = cost[idx]+solve(idx+2, cost, dp);
        return dp[idx] = min(takeOne, takeTwo);
    }
    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        vector<int> dp(n+2, 0);
        // int ans = min(solve(0, cost, dp), solve(1, cost, dp));
        for(int i=n-1;i>=0;i--){
            dp[i] = cost[i] + min(dp[i+1], dp[i+2]);
        }
        return min(dp[0], dp[1]);
    }
};