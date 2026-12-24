class Solution {
public:
    int solve(int idx, vector<int>& nums, vector<int>& dp){
        if(idx>=nums.size()){
            return 0;
        }
        if(dp[idx]!=-1)
            return dp[idx];
        int take = nums[idx]+solve(idx+2, nums, dp);
        int notTake = solve(idx+1, nums, dp);
        return dp[idx] = max(take, notTake);
    }
    int rob(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n+1, 0);
        // return solve(0, nums, dp);
        for(int i=n-1;i>=0;i--){
            int take = nums[i];
            if(i<n-1)
                take = nums[i]+dp[i+2];
            int notTake = dp[i+1];
            dp[i] = max(take, notTake);
        }
        return max(dp[0], dp[1]);
    }
};