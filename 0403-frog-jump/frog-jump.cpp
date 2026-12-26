class Solution {
public:
    bool solve(int idx, vector<int>& stones, int k, map<pair<int,int>, bool>& mpp) {
        if(idx >= stones.size()-1)
            return true;
        if(mpp.find({idx, k}) != mpp.end())
            return mpp[{idx, k}];
        for(int i = idx+1; i < stones.size(); i++) {
            if(stones[i]-stones[idx] >= k-1 &&
               stones[i]-stones[idx] <= k+1) {
                if(solve(i, stones, stones[i]-stones[idx], mpp))
                    return mpp[{idx, k}] = true;
            }
        }
        return mpp[{idx, k}] = false;
    }

    bool canCross(vector<int>& stones) {
        map<pair<int,int>, bool> mpp;
        return solve(0, stones, 0, mpp);
    }
};