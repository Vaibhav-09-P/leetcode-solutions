class Solution {
public:
    int solve(int idx, vector<int>& nums, int target, map<pair<int,int>, int>& mpp){
        if(idx>=nums.size())
            return target==0;
        if(mpp.find({idx, target}) != mpp.end())
            return mpp[{idx, target}];
        int plus = solve(idx+1, nums, target-nums[idx], mpp);
        int minus = solve(idx+1, nums, target+nums[idx], mpp);
        return mpp[{idx, target}] = (plus+minus);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        map<pair<int,int>, int> mpp;
        return solve(0, nums, target, mpp);
    }
};