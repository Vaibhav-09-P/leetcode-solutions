class Solution {
public:
    long long solve(int idx, vector<vector<int>>& questions, vector<long long>& dp){
        if(idx>=questions.size())
            return 0;
        if(dp[idx]!=-1)
            return dp[idx];
        long long notTake = solve(idx+1, questions, dp);
        int i = idx+questions[idx][1]+1;
        long long take = questions[idx][0]+solve(i, questions, dp);
        return dp[idx] = max(take, notTake);
    }
    long long mostPoints(vector<vector<int>>& questions) {
        vector<long long> dp(questions.size()+1, -1);
        return solve(0, questions, dp);
    }
};