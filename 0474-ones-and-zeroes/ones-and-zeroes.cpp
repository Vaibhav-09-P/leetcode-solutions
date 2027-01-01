class Solution {
public:
    vector<vector<vector<int>>> dp;
    int solve(int idx, vector<string>& strs, int m, int n){
        if(idx>=strs.size())
            return 0;
        if(dp[idx][m][n]!=-1)
            return dp[idx][m][n];
        int take = 0;
        int ones = 0, zeros = 0;
        for(int i=0;i<strs[idx].size();i++){
            if(strs[idx][i]=='1')
                ones++;
            else
                zeros++;
        }
        if(zeros<=m && ones<=n)
            take = 1+solve(idx+1, strs, m-zeros, n-ones);
        int notTake = solve(idx+1, strs, m, n);
        return dp[idx][m][n] = max(take, notTake);
    }
    int findMaxForm(vector<string>& strs, int m, int n) {
        int num = strs.size();
        dp = vector<vector<vector<int>>>(num+1, vector<vector<int>>(m+1, vector<int>(n+1, -1)));
        return solve(0, strs, m, n);
    }
};