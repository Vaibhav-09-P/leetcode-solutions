class Solution {
public:
    int solve(int idx, vector<int>& nums, vector<int>& dp){
        if(idx>=nums.size())
            return 0;
        if(dp[idx]!=-1)
            return dp[idx];
        int notTake = solve(idx+1, nums, dp);
        int take = 0;
        int pts = 0;
        int i = idx;
        while(i<nums.size() && nums[i]==nums[idx]){
            pts += nums[i];
            i++;
        }
        while(i<nums.size() && nums[i]<=nums[idx]+1){
            i++;
        }
        take = pts+solve(i, nums, dp);
        return dp[idx] = max(take, notTake);
    }
    int deleteAndEarn(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int> dp(n+1, -1);
        return solve(0, nums, dp);
    }
};