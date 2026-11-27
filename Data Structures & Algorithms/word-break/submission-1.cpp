class Solution {
public:
    unordered_map<int, bool> dp;

    bool bw(string &s, vector<string>& wordDict, int pos){
        if (pos == s.size()) return true;

        if (dp.count(pos)) return dp[pos];

        bool valid = false;
        for (auto &v: wordDict){
            if (v == s.substr(pos, v.size())){
                valid = valid || bw(s, wordDict, pos + v.size());
            }
        }

        return dp[pos] = valid;
    }

    bool wordBreak(string s, vector<string>& wordDict) {
        return bw(s, wordDict, 0);
    }
};
