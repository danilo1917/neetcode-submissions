class Solution {
public:
    vector<int> dp;
    int biggest = 1;

    int lis(vector<int>& nums, int pos){
        if (dp[pos] != 0) return dp[pos];
        int maxval = 1;
        for (int i=0; i<pos; i++){
            if (nums[i] < nums[pos]){
                maxval = max(maxval, 1 + lis(nums, i));
            }
        }
        dp[pos] = maxval;

        return dp[pos];
    }

    int lengthOfLIS(vector<int>& nums) {
        dp.resize(nums.size(), 0);
        dp[0] = 1;
        int biggest = 1;
        for (int i=1; i< nums.size();i++){
            auto v = lis(nums, i);
            biggest = max(biggest, v);
        }

        return biggest;
    }
};
