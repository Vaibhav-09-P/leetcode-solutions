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
        vector<long long> dp(questions.size()+1, 0);
        int n = questions.size();
        // return solve(0, questions, dp);
        // dp[0] = questions[0][0];
        for(int i=n-1;i>=0;i--){
            long long notTake = dp[i+1];
            int next = i+questions[i][1]+1;
            long long take = questions[i][0]+dp[min(next, n)];
            dp[i] = max(take, notTake);
        }
        return dp[0];
    }
};