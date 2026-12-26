class Solution {
public:
    struct pair_hash {
        size_t operator()(const pair<int,int>& p) const {
            return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
        }
    };

    bool solve(int idx, vector<int>& stones, int k,
               unordered_map<pair<int,int>, bool, pair_hash>& mpp) {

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
        unordered_map<pair<int,int>, bool, pair_hash> mpp;
        return solve(0, stones, 0, mpp);
    }
};