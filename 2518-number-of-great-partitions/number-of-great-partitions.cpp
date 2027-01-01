class Solution {
public:
    int mod = 1e9+7;
    long long totalSum;
    vector<vector<long long>> dp;
    int solve(int idx, vector<int>& nums, int& k, long long currSum){
        if(currSum>=k)
            return 0;
        if(idx>=nums.size())
            return 1;
        if(dp[idx][currSum]!=-1)
            return dp[idx][currSum];
        long long take = solve(idx+1, nums, k, currSum+nums[idx]);
        long long notTake = solve(idx+1, nums, k, currSum);
        return dp[idx][currSum] = (take+notTake)%mod;
    }
    int countPartitions(vector<int>& nums, int k) {
        totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        if(totalSum < 2LL*k)
            return 0;
        int n = nums.size();
        dp = vector<vector<long long>>(n+1, vector<long long>(k+1, -1));
        int invalid = solve(0, nums, k, 0);
        long long total = 1;
        for(int i=0;i<n;i++){
            total = (total*2)%mod;
        }
        return (total - 2 * invalid%mod + mod)%mod;
    }
};