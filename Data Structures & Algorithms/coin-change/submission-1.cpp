class Solution {
public:
    unordered_map<int, int> dp;

    int change(vector<int>& coins, int amount){
        if (amount == 0){
            return 0;
        }

        if ( amount < 0) return -1;

        if (dp.count(amount)) return dp[amount];

        auto minVal = INT_MAX;
        for (auto&v: coins){
            auto resp = change(coins, amount - v);
            if (resp == -1) continue;
            minVal = min(1 + resp, minVal);
        }

        if (minVal == INT_MAX) return dp[amount] = -1;
        
        return dp[amount] = minVal;
    }

    int coinChange(vector<int>& coins, int amount) {
        return change(coins, amount);
    }
};
