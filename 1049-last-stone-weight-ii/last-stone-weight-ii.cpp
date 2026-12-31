class Solution {
public:
    void subsetSum(vector<int>& arr, int target, vector<vector<int>>& dp){
        int n = arr.size();
        for(int j=0;j<target+1;j++){
            dp[0][j] = 0;
        }
        for(int i=0;i<n+1;i++){
            dp[i][0] = 1;
        }
        for(int i=1;i<n+1;i++){
            for(int j=1;j<target+1;j++){
                if(arr[i-1]<=j)
                    dp[i][j] = dp[i-1][j-arr[i-1]] || dp[i-1][j];
                else
                    dp[i][j] = dp[i-1][j];
            }
        }
    }
    int lastStoneWeightII(vector<int>& stones) {
        int n = stones.size();
        int range = accumulate(stones.begin(), stones.end(), 0);
        vector<vector<int>> dp(n+1, vector<int>(range+1, 0));
        subsetSum(stones, range, dp);
        for(int i=range/2;i>=0;i--){
            if(dp[n][i])
                return (range-2*i);
        }
        return 0;
    }
};