class Solution {
public:
    vector<vector<int>> dp;
    int change(vector<int>& coins, int amount, int pos=0){
        if (pos >= coins.size()) return 0;

        if (amount == 0) return 1;

        if (amount < 0) return 0;

        if (dp[pos][amount] != -1) return dp[pos][amount];

        auto pegaMany = change(coins, amount - coins[pos], pos);
        auto npega = change(coins, amount, pos + 1);

        return dp[pos][amount] = pegaMany + npega;
    }

    int change(int amount, vector<int>& coins) {
        dp.resize(coins.size(), vector<int>(amount + 1, -1));
        return change(coins, amount, 0);    
    }
};
