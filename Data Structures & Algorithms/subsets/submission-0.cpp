class Solution {
public:
    vector<vector<int>> resp;
    vector<int> going;
    void subsets(vector<int>& nums, int i){
        if (i >= nums.size()){
            resp.push_back(going);
            return;
        }

        going.push_back(nums[i]);
        subsets(nums, i+1);
        going.pop_back();
        subsets(nums, i+1);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        subsets(nums, 0);

        return resp;
    }
};
