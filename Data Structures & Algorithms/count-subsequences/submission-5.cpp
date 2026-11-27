class Solution {
public:
    
    int dis(string& s, string &t, int poss, int post, vector<vector<int>>& dp){
        if (post == t.size()) return 1;
        if (poss >= s.size()) return 0;


        if(dp[poss][post] != -1) return dp[poss][post]; 

        int val  = 0;
        if (s[poss] == t[post]){
            val += dis(s, t, poss+1, post+1, dp);
        }
        val+=dis(s, t, poss+1, post, dp);
        return dp[poss][post] = val;

    }
    int numDistinct(string& s, string& t) {
        vector<vector<int>>dp(s.size(), vector<int>(t.size(), -1));

        return dis(s, t, 0, 0, dp);
    }
};
