class Solution {
public:
    int mod = 1e9+7;
    vector<vector<int>> dp;
    // int solve(int n, int k){
    //     if(n==0)
    //         return 0;
    //     if(k==0)
    //         return 1;
    //     if(dp[n][k]!=-1)
    //         return dp[n][k];
    //     int result = 0;
    //     for(int inv=0;inv<=min(k, n-1);inv++){
    //         result = (result%mod + solve(n-1, k-inv)%mod)%mod;
    //     }   
    //     return dp[n][k] = result;
    // }
    int kInversePairs(int n, int k) {
        // dp = vector<vector<int>>(n+1, vector<int>(k+1, -1));
        // return solve(n, k);
        dp = vector<vector<int>>(n+1, vector<int>(k+1, 0));
        for(int i=0;i<n+1;i++){
            dp[i][0] = 1;
        }
        for(int i=1;i<n+1;i++){
            long long cumSum = 1;
            for(int j=1;j<k+1;j++){
                // for(int inv=0;inv<=min(j, i-1);inv++){
                //     res = (res % mod + dp[i-1][j-inv] % mod) % mod;
                // }
                cumSum += dp[i-1][j];
                if(j>=i){
                    cumSum -= dp[i-1][j-i];
                }
                dp[i][j] = cumSum % mod;
            }
        }
        return dp[n][k];
    }
};