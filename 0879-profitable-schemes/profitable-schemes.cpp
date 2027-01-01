class Solution {
public:
    int mod = 1e9+7;
    int N;
    vector<vector<vector<long long>>> dp;
    int solve(int idx, int currProfit, int currPeople, int& minProfit, vector<int>& group, vector<int>& profit){
        if(currPeople>N)
            return 0;
        if(idx>=group.size()){
            if(currProfit>=minProfit)
                return 1;
            return 0;
        }
        if(dp[idx][currProfit][currPeople]!=-1)
            return dp[idx][currProfit][currPeople];
        long long notTake = solve(idx+1, currProfit, currPeople, minProfit, group, profit);
        long long take = solve(idx+1, min(currProfit+profit[idx], minProfit), currPeople+group[idx], minProfit, group, profit);
        return dp[idx][currProfit][currPeople] = (take+notTake)%mod;
    }
    int profitableSchemes(int n, int minProfit, vector<int>& group, vector<int>& profit) {
        N = n;
        int num = group.size();
        dp = vector<vector<vector<long long>>>(num+1, vector<vector<long long>>(minProfit+1, vector<long long>(n+1, -1)));
        return solve(0, 0, 0, minProfit, group, profit);
    }
};