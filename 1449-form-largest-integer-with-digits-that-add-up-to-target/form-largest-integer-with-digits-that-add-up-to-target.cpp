class Solution {
public:
    string solve(vector<int>& cost, int target, vector<string>& dp){
        if(target==0)
            return "";
        if(target<0)
            return "0";
        if(dp[target]!="")
            return dp[target];
        string maxString = "0";
        for(int i=9;i>=1;i--){
            if(cost[i-1]<=target){
                string result = solve(cost, target-cost[i-1], dp);
                if(result!="0"){
                    result = to_string(i)+result;
                    if(maxString=="0" || maxString.size()<result.size() || (maxString.size()==result.size() && result>maxString))
                        maxString = result;
                }
            }
        }
        return dp[target] = maxString;
    }
    string largestNumber(vector<int>& cost, int target) {
        vector<string> dp(target+1, "");
        return solve(cost, target, dp);
    }
};