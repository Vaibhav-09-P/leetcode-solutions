class Solution {
public:
    int solve(int idx, int amountLeft, vector<int>& coins, vector<vector<int>>& dp){
        if(amountLeft==0)
            return 1;
        if(idx>=coins.size() || amountLeft<0)
            return 0;
        if(dp[idx][amountLeft]!=-1)
            return dp[idx][amountLeft];
        int take = 0;
        if(amountLeft>=coins[idx])
            take = solve(idx, amountLeft-coins[idx], coins, dp);
        int notTake = solve(idx+1, amountLeft, coins, dp);
        return dp[idx][amountLeft] = (take+notTake);
    }
    int change(int amount, vector<int>& coins) {
        int n = coins.size();
        vector<vector<int>> dp(n+1, vector<int>(amount+1, -1));
        return solve(0, amount, coins, dp);
    }
};