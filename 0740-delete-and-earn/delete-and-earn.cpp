class Solution {
public:
    int deleteAndEarn(vector<int>& nums) {
        int maxi = *max_element(nums.begin(), nums.end());
        vector<int> freq(maxi+1, 0);
        for(auto num:nums){
            freq[num]++;
        }
        vector<int> dp(maxi+1, 0);
        dp[1] = freq[1];
        for(int i=2;i<=maxi;i++){
            int take = i*freq[i]+dp[i-2];
            int notTake = dp[i-1];
            dp[i] = max(take, notTake);
        }
        return dp[maxi];
    }
};