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
        // Se já coloquei o nums[i] nessa recursão, qualquer outra adição do nums[i] trará repetições,
        // então skippamos todos os nums[i] repetidos para evitar isso.
        while (i + 1 < nums.size() && nums[i] == nums[i +1]){
            i++;
        }
        going.pop_back();
        subsets(nums, i+1);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        subsets(nums, 0);
        return resp;
    }
};
