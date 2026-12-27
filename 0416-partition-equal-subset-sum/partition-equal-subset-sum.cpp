class Solution {
public:
    // bool solve(int idx, vector<int>& nums, int target, vector<vector<int>>& dp){
    //     if(target==0)
    //         return true;
    //     if(target<0 || idx>=nums.size())
    //         return false;
    //     if(dp[idx][target]!=-1)
    //         return dp[idx][target];
    //     int take = solve(idx+1, nums, target-nums[idx], dp);
    //     int notTake = solve(idx+1, nums, target, dp);
    //     return dp[idx][target] = (take || notTake);
    // }
    bool canPartition(vector<int>& nums) {
        int n = nums.size();
        int sum = accumulate(nums.begin(), nums.end(), 0);
        if(sum%2!=0)
            return false;
        int newSum = sum/2;
        // map<pair<int,int>, bool> mpp;
        // vector<vector<int>> dp(n+1, vector<int>(newSum+1, -1));
        // return solve(0, nums, newSum, dp);
        vector<vector<int>> dp(n+1, vector<int>(newSum+1, -1));
        for(int i=0;i<n+1;i++){
            for(int j=0;j<newSum+1;j++){
                if(i==0)
                    dp[i][j] = 0;
                if(j==0)
                    dp[i][j] = 1;
            }
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<newSum+1;j++){
                if(nums[i-1]<=j)
                    dp[i][j] = (dp[i-1][j-nums[i-1]] || dp[i-1][j]);
                else
                    dp[i][j] = dp[i-1][j];
            }
        }
        return dp[n][newSum];
    }
};