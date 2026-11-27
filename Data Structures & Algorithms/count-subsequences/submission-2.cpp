class Solution {
public:
    vector<vector<int>> dp;
    int dis(string& s, string &t, int poss, int post){
        if (post == t.size()) return 1;
        if (poss >= s.size()) return 0;


        if(dp[poss][post] != -1) return dp[poss][post]; 

        int val  = 0;
        if (s[poss] == t[post]){
            val += dis(s, t, poss+1, post+1);
        }
        val+=dis(s, t, poss+1, post);
        return dp[poss][post] = val;

    }
    int numDistinct(string& s, string& t) {
        dp.resize(s.size(), vector<int>(t.size(), -1));

        return dis(s, t, 0, 0);
    }
};
