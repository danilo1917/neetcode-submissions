class Solution {
public:
    vector<int> dp;

    bool bw(string &s, vector<string>& wordDict, int pos){
        if (pos == s.size()) return true;

        if (dp[pos] != -1) return dp[pos];

        bool valid = false;
        for (auto &v: wordDict){
            if (v == s.substr(pos, v.size())){
                valid = valid || bw(s, wordDict, pos + v.size());
            }
        }

        return dp[pos] = valid;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        dp.resize(s.size(), -1);
        return bw(s, wordDict, 0);
    }
};
