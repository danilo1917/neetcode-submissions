class Solution {
public:
    map<pair<int, int>, int> dp;
    int find(vector<int>& nums, int target, int pos){
        if (target == 0 && pos == nums.size()){
            return 1;
        }
        if (pos == nums.size()) return 0;

        if (dp.count({target, pos})) return dp[{target, pos}];

        auto posit = find(nums, target - nums[pos], pos + 1);
        auto neg = find(nums, target + nums[pos], pos+1);

        return dp[{target, pos}] = posit + neg;

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        return find(nums, target, 0);
    }
};
