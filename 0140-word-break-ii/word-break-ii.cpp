class Solution {
public:
    void solve(int start, string& s, vector<string>& ans, set<string>& wD, vector<string> currWords){
        if(start>=s.size()){
            string temp;
            for(auto it:currWords){
                temp = temp+it+" ";
            }
            temp.pop_back();
            ans.push_back(temp);
            return;
        }
        for(int i=start;i<s.size();i++){
            string temp = s.substr(start, i-start+1);
            if(wD.find(temp) != wD.end()){
                currWords.push_back(temp);
                solve(i+1, s, ans, wD, currWords);
                currWords.pop_back();
            }
        }

    }
    vector<string> wordBreak(string s, vector<string>& wordDict) {
        vector<string> ans;
        vector<string> currWords;
        set<string> wD;
        for(auto it:wordDict){
            wD.insert(it);
        }
        solve(0, s, ans, wD, currWords);
        return ans;
    }
};